#include "common.h"
#include "gateway.h"
#include <PR/R4300.h>

#define GATEWAY_PI_CONTROL_ADDR 0x0FF70000

static s32 padding[2];
OSPiHandle gatewayPiHandle;
static s32 padding2[2];

void gatewayResetState(void) {
    gatewayPiHandle.type = DEVICE_TYPE_SRAM;
    gatewayPiHandle.latency = 5;
    gatewayPiHandle.pulse = 12;
    gatewayPiHandle.pageSize = 13;
    gatewayPiHandle.relDuration = 2;
    gatewayPiHandle.domain = PI_DOMAIN2;
    gatewayPiHandle.baseAddress = PHYS_TO_K1(GATEWAY_PI_CONTROL_ADDR);
    gatewayPiHandle.speed = 0;
    bzero(&gatewayPiHandle.transferInfo, sizeof(gatewayPiHandle.transferInfo));
    osEPiLinkHandle(&gatewayPiHandle);
}

void gatewayPause(void) {
    osEPiWriteIo(&gatewayPiHandle, GATEWAY_PI_CONTROL_ADDR, -1);
    auSetPaused(true);
}

void gatewayResume(void) {
    osEPiWriteIo(&gatewayPiHandle, GATEWAY_PI_CONTROL_ADDR, 0);
    auSetPaused(false);
}
