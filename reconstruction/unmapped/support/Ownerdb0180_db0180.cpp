// Source exposure: mixed (the pinned image listing; names from the included thirdparty/scaleform/GASObject.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xdb0180 Ownerdb0180::Ownerdb0180
// CI hash: 0xdb0180 ??0Ownerdb0180@@QEAA@PEAVGASEnvironment@@@Z
// Adapted bodies: none.
// kBuiltinTypedb0180: GUESS(low); the number of the built-in type this constructor asks the global context for
#include "Ownerdb0180_db0180.h"

// guess: the number of the built-in prototype this object type uses.
static const int kBuiltinTypedb0180 = 0x12;

// Builds both bases, then sets the second one up with the prototype object of one fixed built-in type.
Ownerdb0180::Ownerdb0180(GASEnvironment* a_env)
    : Basedb0180_0(a_env)
{
    Calleecf8630(&a_env->stringContext, Calleed27de0(a_env->stringContext.globalContext, kBuiltinTypedb0180));
}
