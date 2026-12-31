// Near miss: 97.32% | register-schedule
// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations; CrashLogger PDB names and layout sizes; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this unit; the header names what it repeats from the merged bsmain/TES_1a83d0.h.
// Labels: v2
// 0x1a8ab0 TES::PreloadBodyPartData
#include "include/1a8ab0/TES_1a8ab0.h"

// Creates the form data queue once and lets every body part data form, then one weapon form,
// queue its models into it.
void TES::PreloadBodyPartData()
{
    if (queuedFormDataHandle) {
        return;
    }

    AutoMemContext context(kFormDataMemoryContext);
    queuedFormDataHandle = new QueuedFile(kFormDataPriority, nullptr);

    ModelCollection collection(queuedFormDataHandle.get(), kFormDataPriority);

    // Every form in this array is a body part data form.
    BSTArray<TESForm*>& parts = TESDataHandler::singleton->GetBodyPartData();
    for (auto it = parts.begin(); it != parts.end(); ++it) {
        if (*it) {
            static_cast<BGSBodyPartData*>(*it)->QueueModels(&collection, kFormDataPriority, queuedFormDataHandle.get());
        }
    }

    if (g_weapon31df2c0) {
        g_weapon31df2c0->QueueModels(&collection, kFormDataPriority, queuedFormDataHandle.get());
    }
}
