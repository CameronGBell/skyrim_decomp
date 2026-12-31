// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol-file names; the pinned image listing; and through TESObjectREFR_1d9d90.h, sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x282480 ContainerFunction282480
// CI hash: 0x282480 ?ContainerFunction282480@@YAXPEAVBGSSoundDescriptorForm@@PEAVTESObjectREFR@@PEAVTESObjectCONT@@@Z
// Adapted bodies: none
// kBuildFlags: GUESS(low)
#include "BGSSoundDescriptorForm_282480.h"

namespace
{
    // The flags the sound is built with; their meaning is not known.
    constexpr std::uint32_t kBuildFlags = 0x10;
}

// Plays the sound of a container where the container stands. One with animation sequences only gets it when its data allows.
void ContainerFunction282480(BGSSoundDescriptorForm* a_sound, TESObjectREFR* a_ref, TESObjectCONT* a_container)
{
    if (!a_sound) {
        return;
    }
    if (!a_ref || !a_container) {
        return;
    }
    if (!a_ref->Get3D2()) {
        return;
    }
    const auto* manager = static_cast<const NiControllerManager*>(GetController(a_ref->Get3D2(), &g_rtti331dd58));
    if (manager && manager->sequenceArray._freeIdx > 0) {
        if (!(a_container->data.flags & CONT_DATA::kAllowsSoundsWhenAnimation)) {
            return;
        }
    }
    const std::uint32_t soundFormID = a_sound->formID;
    BSSoundHandle handle;
    BSAudioManager::GetSingleton()->sub_140beee70(&handle, soundFormID, kBuildFlags);
    handle.SetPosition(a_ref->data.location.x, a_ref->data.location.y, a_ref->data.location.z);
    handle.Play();
}
