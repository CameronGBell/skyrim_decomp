// Source exposure: mixed (the pinned image listing; the sources of the included header; a momusdigital f4_decomp and a powerof3 CommonLibSSE resemblance noted by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function15a8050: name from the merged unit skyrim_shared/actors/PlayerCharacter_6a1540.h
// Actor::GetCharController: through Actor.h, labelled there; its body is the null test of the merged Actor_696d20.h
// Resemblance: the origin check reports Actor::GetCharController as similar to powerof3/CommonLibSSE@654e55f src/RE/A/Actor.cpp:380 (GPL-3.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_7_o2.cpp:150 resembles Actor::GetCharController (not opened while drafting; nothing was adapted from it; CC0-1.0)
// RotateHorizontal, a_angle, a_vector, a_heading: GUESS(low)
// Actor::RotateVectorForRagdoll is taken as an Actor member, because it uses only Actor members and lies among the Actor functions; a search of the image for relative calls and stored addresses found no reference to it
#pragma once

#include <intrin.h>

#include "Actor.h"

__m128 Function15a8050(float a_angle);  // callee at 0x15a8050, declared only; the sine, then the cosine

// The controller that moves the actor in the physics world, if there is one.
inline bhkCharacterController* Actor::GetCharController() const
{
    return currentProcess ? currentProcess->GetCharController() : nullptr;
}

// Turns a vector around the vertical axis.
inline void RotateHorizontal(NiPoint3& a_vector, float a_heading)
{
    const __m128 sineCosine = Function15a8050(a_heading);
    const float  sine = _mm_cvtss_f32(sineCosine);  // the first lane
    const __m128 cosine = _mm_shuffle_ps(sineCosine, sineCosine, _MM_SHUFFLE(0, 0, 0, 1));  // the second lane to the front
    const float  y = a_vector.y;
    const float  x = a_vector.x;
    const float  turned[2] = { x * _mm_cvtss_f32(cosine) - y * sine, y * _mm_cvtss_f32(cosine) + x * sine };  // the new x and y; each takes the first lane
    a_vector.x = turned[0];
    a_vector.y = turned[1];
}
