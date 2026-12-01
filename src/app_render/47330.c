#include "common.h"
#include "lang.h"

s32 gLevelID = -1;
char* gLevelNames[] = { TEXT_COURSE_NAMES };

s32 getLevelId(void) {
    return gLevelID;
}

void setLevelId(s32 levelID) {
    gLevelID = levelID;
}

char* getLevelName(s32 levelIdx) {
    if (levelIdx < 0 || levelIdx >= ARRAY_COUNT(gLevelNames)) {
        return NULL;
    }
    return gLevelNames[levelIdx];
}
