// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa62690 papyrus::Sound::Play
// Adapted bodies: none
#include "Sound_a62690.h"

// The flags the sound is built with (a guess at their meaning: none known).
constexpr std::uint32_t kPlayFlags = 0x10;

// Plays the sound at the source reference, following its 3D, and returns the playing sound's id. Returns 0 when
// the sound does not start, and also reports an error on the script stack when the source or its 3D is missing
// or the sound cannot be placed.
std::uint32_t papyrus::Sound::Play(VM* a_vm, std::uint32_t a_stackId, TESSound* a_self, TESObjectREFR* a_source)
{
    std::uint32_t result = 0;
    if (a_source) {
        NiAVObject* const node = a_source->Get3D2();
        if (node) {
            const std::uint32_t id = a_self->formID;
            BSSoundHandle       handle;
            BSAudioManager::Functioncca610()->sub_140beee70(&handle, id, kPlayFlags);
            if (handle.SetPosition(a_source->data.location.x, a_source->data.location.y, a_source->data.location.z)) {
                handle.SetObjectToFollow(node);
                if (handle.Play()) {
                    result = handle.soundID;
                }
            } else {
                a_vm->TraceStack(kText19b13b8, a_stackId, Severity::kError);
            }
        } else {
            a_vm->TraceStack(kText19b13e0, a_stackId, Severity::kError);
        }
    } else {
        a_vm->TraceStack(kText19b1400, a_stackId, Severity::kError);
    }
    return result;
}
