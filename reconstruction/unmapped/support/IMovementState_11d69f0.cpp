// Source exposure: mixed (Fallout 4 sibling resemblance, image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d69f0 IMovementState::HasMaxSpeeds11d69f0
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_7_f4.cpp:25 resembles MaxSpeeds::MaxSpeeds (origin check only, not opened for this implementation, no body taken from it, CC0-1.0)
#include "IMovementState_11d69f0.h"

// True when the state reports its maximum speeds and the reported set passes the check.
bool IMovementState::HasMaxSpeeds11d69f0()
{
    MaxSpeeds speeds;
    if (DoGetCurrentMaxSpeeds(speeds) && speeds.AnyNonZero120eb60()) {
        return true;
    }
    return false;
}
