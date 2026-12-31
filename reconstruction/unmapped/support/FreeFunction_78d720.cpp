// Source exposure: mixed (binary-analysis; community declarations through skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing; handle lookup from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x78d720 Function78d720
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Function78d720: GUESS(low)

#include "FreeFunction_78d720.h"

// Resolves the target reference handle, detaches any different existing attachment, and attaches this object to its extra data list.
void Function78d720(Self_78d720* a_self, bool a_flag)
{
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref_78d720>> ref(a_self->handle14);
    if (ref.get()) {
        SmartPtr_78d720 existing;
        ExtraDataList_78d720& extra = ref.get()->extraList70;
        if (extra.HasTypeLocked(0xA9)) {
            ref.get()->GetExtraObject(&existing);
        }
        Self_78d720* prev = existing.ptr00;
        if (prev != a_self) {
            if (prev) {
                prev->Detach(a_flag);
            }
            SmartPtr_78d720 selfPtr(a_self);
            extra.SetExtraObject(&selfPtr);
            ref.get()->MarkChanged(0x80000000u);
            a_self->OnAttached(&selfPtr);
        }
    }
}
