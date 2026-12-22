// Source exposure: mixed (the pinned image listing; names from the included thirdparty/scaleform/GASObject.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xdb0180 (unmapped/support/Ownerdb0180_db0180): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xdb7420 Ownerdb7420::Ownerdb7420
// CI hash: 0xdb7420 ??0Ownerdb7420@@QEAA@PEAVGASEnvironment@@@Z
// Adapted bodies: none.
// kBuiltinTypedb7420: GUESS(low); the number of the built-in type this constructor asks the global context for
#include "Ownerdb7420_db7420.h"

// guess: the number of the built-in prototype this object type uses.
static const int kBuiltinTypedb7420 = 0x19;

// Builds both bases, then sets the second one up with the prototype object of one fixed built-in type.
Ownerdb7420::Ownerdb7420(GASEnvironment* a_env)
    : Basedb7420_0(a_env)
{
    Calleecf8630(&a_env->stringContext, Calleed27de0(a_env->stringContext.globalContext, kBuiltinTypedb7420));
}
