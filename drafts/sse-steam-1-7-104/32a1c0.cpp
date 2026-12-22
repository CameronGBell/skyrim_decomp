// Near miss: 97.7% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB class names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; the destructor body follows the matched 0x32ab60 (reconstruction/skyrim_shared/audio/BGSSoundDescriptorForm_32ab60.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x32a1c0 BGSSoundDescriptorForm::~BGSSoundDescriptorForm
// Adapted bodies: none
#include "include/32a1c0/BGSSoundDescriptorForm_32a1c0.h"

// Drops the sound descriptor from the registry that holds it, then tears down the form.
BGSSoundDescriptorForm::~BGSSoundDescriptorForm()
{
    if (soundDescriptor) {
        const std::uint32_t type = soundDescriptor->GetType();
        BGSSoundDescriptor* const descriptor = soundDescriptor;
        DescriptorRegistry32a1c0* const registry = Function32ac90();
        std::uint32_t hash;
        HashKeyce2570(&hash, type);
        RegistryHolder32a1c0* const holder = registry->Find(type, hash);
        if (holder) {
            holder->Release(descriptor);
        }
        soundDescriptor = nullptr;
    }
}
