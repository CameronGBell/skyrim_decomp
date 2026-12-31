// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the unit of this project named under Adapted bodies, checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x8e31e0 (bscore/ReservedArray_8e31e0.h)
// 0x527820 ReservedArray527820::ReservedArray527820
// CI hash: 0x527820 ??0ReservedArray527820@@QEAA@I_N@Z
#include "ReservedArray527820.h"

// Empty, with room for a_count pointers.
ReservedArray527820::ReservedArray527820(std::uint32_t a_count, bool a_flag) :
    pointers(a_count)
{
    flag21 = a_flag;
}
