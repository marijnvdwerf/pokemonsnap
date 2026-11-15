#include "valley.h"

extern AnimationHeader D_802D4168_7AD6F8;
extern AnimationHeader D_802D417C_7AD70C;
extern AnimationHeader D_802D4190_7AD720;
extern GObj* D_802D41A4_7AD734;
extern InteractionHandler D_802D41A8_7AD738[];
extern Vec3f D_802D41C8_7AD758;
extern PokemonInitData D_802D41E8_7AD778;

void func_802CF864_7A8DF4(GObj*);

void func_802CF840_7A8DD0(GObj* obj) {
    Pokemon_SetState(obj, func_802CF864_7A8DF4);
}

POKEMON_FUNC(func_802CF864_7A8DF4)
    Pokemon_SetAnimation(obj, &D_802D4168_7AD6F8);
    pokemon->transitionGraph = D_802D41A8_7AD738;
    Pokemon_WaitForFlag(obj, 0);
    Pokemon_SetState(obj, NULL);
}

POKEMON_FUNC(func_802CF8BC_7A8E4C)
    Vec3f pos;
    Vec3f vel = D_802D41C8_7AD758;
    DObj* temp_s1 = pokemon->interactionTarget->data.dobj;
    f32 something = FLOAT_MAX;

    while (something > 100.0f) {
        fx_getPosVelDObj(&pos, &vel, temp_s1);
        pos.x -= position->v.x;
        pos.z -= position->v.z;
        something = SQ(pos.x) + SQ(pos.z);
        ohWait(1);
    }
    Pokemon_SetAnimation(obj, &D_802D4190_7AD720);
    pokemon->transitionGraph = NULL;
    Pokemon_WaitForFlag(obj, POKEMON_PROCESS_FLAG_ANIMATION_ENDED);
    Pokemon_SetAnimation(obj, &D_802D417C_7AD70C);
    Pokemon_SetState(obj, NULL);
}

GObj* func_802CFA00_7A8F90(s32 gObjID, u16 id, WorldBlock* roomA, WorldBlock* roomB, ObjectSpawn* spawn) {
    D_802D41A4_7AD734 = Pokemon_SpawnDlLink4(gObjID, id, roomA, roomB, spawn, &D_802D41E8_7AD778);

    return D_802D41A4_7AD734;
}
