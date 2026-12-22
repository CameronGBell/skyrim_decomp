// Source exposure: mixed (the pinned image listing; names from the included thirdparty/scaleform/GASObject.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xdb0180 (unmapped/support/Ownerdb0180_db0180): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xdc2580 Ownerdc2580::Ownerdc2580
// CI hash: 0xdc2580 ??0Ownerdc2580@@QEAA@PEAVGASEnvironment@@@Z
// Adapted bodies: none.
// kBuiltinTypedc2580: GUESS(low); the number of the built-in type this constructor asks the global context for
#include "Ownerdc2580_dc2580.h"

// guess: the number of the built-in prototype this object type uses.
static const int kBuiltinTypedc2580 = 0x1c;

// Builds both bases, then sets the second one up with the prototype object of one fixed built-in type.
Ownerdc2580::Ownerdc2580(GASEnvironment* a_env)
    : Basedc2580_0(a_env)
{
    Calleecf8630(&a_env->stringContext, Calleed27de0(a_env->stringContext.globalContext, kBuiltinTypedc2580));
}
