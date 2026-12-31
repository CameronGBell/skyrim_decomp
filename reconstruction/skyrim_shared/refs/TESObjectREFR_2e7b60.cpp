// Source exposure: mixed (community headers; the pinned image listing; and through TESObjectREFR_1d9d90.h and skyrim_shared/forms/BaseFormComponent.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e7b60 TESObjectREFR::Function2e7b60
// CI hash: 0x2e7b60 ?Function2e7b60@TESObjectREFR@@QEAAXPEAV1@H_N1@Z
// Adapted bodies: none known.
// refCount, BSHandleRefObject, AddChange: from skyrim_shared/refs/TESObjectREFR_1d9d90.h, labelled there
// kRefCountMask: from skyrim_shared/refs/BSHandleRefObject.h, labelled there
#include "TESObjectREFR_2e7b60.h"

// Passes a_target on to the changes of this reference's container (guess: the contents go to it). A persistent a_target also
// gets a change flag and a handle: that of this reference, or the empty one when nothing holds the reference.
void TESObjectREFR::Function2e7b60(TESObjectREFR* a_target, std::int32_t a_count, bool a_flag, bool a_flag2)
{
    TESContainer* container = GetBaseContainer(data.objectReference);
    if (container) {
        InventoryChanges* changes = MakeInventoryChanges();
        changes->Function22b990(a_target, a_count, a_flag, a_flag2);
        if (HasPersistentFlag(a_target)) {
            ObjectRefHandle handle;
            if ((refCount & BSHandleRefObject::kRefCountMask) == 0) {
                handle = g_invalidHandle219e55c;
            } else {
                CreateRefHandle(handle, this);
            }
            a_target->extraList.Function161750(handle);
            // 0x400: the change flag the function sets; what it stands for is not known
            a_target->AddChange(0x400);
        }
    }
}
