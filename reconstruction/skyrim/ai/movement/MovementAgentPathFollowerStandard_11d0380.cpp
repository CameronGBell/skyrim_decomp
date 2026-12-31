// Source exposure: mixed (Fallout 4 sibling symbol names, Fallout 4 sibling resemblance, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11d0380 MovementAgentPathFollowerStandard::Function11d0380
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (origin check only, not opened for this repair, no body taken from it, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_7_f4.cpp:118 resembles BSTSmartPointer::~BSTSmartPointer (origin check only, not opened for this repair, no body taken from it, CC0-1.0)
#include "MovementAgentPathFollowerStandard_11d0380.h"

// Takes a reference of the idle-result interface, lets the play-idle state initialise against
// the incoming path argument, then records that state as the current one.
void MovementAgentPathFollowerStandard::Function11d0380(void* a_arg)
{
    const BSTSmartPointer<IMovementPlayIdleResult> result(this);
    playIdleState.Init(a_arg, &unk130, result);
    eState = 2;
    pCurrentState = &playIdleState;
}
