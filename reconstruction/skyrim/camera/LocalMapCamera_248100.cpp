// Source exposure: mixed (the pinned image, community declarations and bodies, sibling symbol names, Fallout 3 and New Vegas siblings).
// Code origin: original reconstruction from the pinned image listing with community declarations. The former assignment followed the cited Fallout 3 sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x248100 LocalMapCamera::SetInitialPosition
// 0x248130 LocalMapCamera::SetDefaultStateTranslation
// CI hash: 0x248100 ?SetInitialPosition@LocalMapCamera@@QEAAXAEBUNiPoint3@@@Z
// CI hash: 0x248130 ?SetDefaultStateTranslation@LocalMapCamera@@QEAAXAEBUNiPoint3@@@Z
// Adapted bodies: The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380; former NiPoint3 assignment
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles the former NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles the former NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "LocalMapCamera_248100.h"

// Stores the default state's initial position, raising its height by kLocalMapExtentZBias.
void LocalMapCamera::SetInitialPosition(const NiPoint3& a_position)
{
    defaultState->initialPosition = NiPoint3(a_position.x, a_position.y, kLocalMapExtentZBias + a_position.z);
}

// Stores the default state's translation as a_position less its initial position.
void LocalMapCamera::SetDefaultStateTranslation(const NiPoint3& a_position)
{
    DefaultState* state = defaultState;
    state->translation = a_position - state->initialPosition;
}
