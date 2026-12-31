// Source exposure: mixed (the pinned image listing; one sibling file that the similarity check names; through the included header, community declarations, CrashLogger PDB names and the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the float tests take no unordered branch.
// 0xbb0c80 BSSynchronizedClipGenerator::Update
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141f67030.cpp:110 resembles GetEventQueue (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#include "BSSynchronizedClipGenerator_bb0c80.h"

#include <intrin.h>

namespace
{
    // guess: this mark says that the clip still has to be activated; kUserDataActivationPending in the merged hkbClipGenerator_ae8210.h.
    constexpr std::uint64_t kActivationPending = 8;

    // Without a loader a clip may always become active.
    inline bool IsActivationAllowed(const hkbContext& a_context, hkbClipGenerator* a_clip, void* a_owner)
    {
        bool allowed = true;
        if (g_animationClipLoader325bb90) {
            allowed = g_animationClipLoader325bb90->Load(a_context, a_clip, a_owner);
        }
        return allowed;
    }

    // Where the character stands.
    inline const hkQsTransform& GetWorldFromModel(const hkbContext& a_context)
    {
        return *static_cast<const hkQsTransform*>(a_context.character->worldFromModel);
    }

    // The queue of the context, or else the one of its character.
    inline hkbEventQueue* GetEventQueue(const hkbContext& a_context)
    {
        return a_context.eventQueue ? a_context.eventQueue : static_cast<hkbEventQueue*>(a_context.character->eventQueue);
    }
}

// Activates the clip if it still waits for that, lets it run while the scene allows it, passes the new events on and
// notes when the character has arrived at its place.
void BSSynchronizedClipGenerator::Update(const hkbContext& a_context, float a_timestep)
{
    std::int32_t allowed = true;  // guess: the answer is kept as a 32-bit flag
    hkbClipGenerator* const clip = static_cast<hkbClipGenerator*>(clipGenerator);
    if (clip->userData == kActivationPending) {
        allowed = IsActivationAllowed(a_context, clip, this);
        if (allowed) {
            activateClipGenerator(a_context, *clip);
        }
    }
    if (unk70) {
        unk12C = unk70->Slot04();
        unk12B = unk70->Slot03();
    }
    const std::int32_t numEventsBefore = GetEventQueue(a_context) ? GetEventQueue(a_context)->events._elementsInUse : 0;
    if (allowed && unk70 && unk12C) {
        clipGenerator->Update(a_context, a_timestep);
    }
    if (GetEventQueue(a_context) && GetEventQueue(a_context)->events._elementsInUse > numEventsBefore) {
        Functionbb1750(numEventsBefore, *GetEventQueue(a_context));
    }
    if (unk110 < 1.0f) {
        const float fraction = unk110 + a_timestep / unk64;
        unk110 = fraction < 1.0f ? fraction : 1.0f;
    }
    if (!unk12A) {
        if (unk6D) {
            unk12A = unk110 == 1.0f && unkB0.NearlyEqual(GetWorldFromModel(a_context), unk68);
        } else {
            const __m128 delta = _mm_sub_ps(_mm_load_ps(unkB0.translation.quad), _mm_load_ps(GetWorldFromModel(a_context).translation.quad));  // displacement per axis
            const __m128 distance = _mm_and_ps(delta, g_absMask);                                                    // without the signs
            unk12A = unk110 == 1.0f && (_mm_movemask_ps(_mm_cmple_ps(distance, _mm_set1_ps(unk68))) & 7) == 7;              // x, y and z are close
        }
    }
}
