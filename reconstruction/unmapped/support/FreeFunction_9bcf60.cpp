// Source exposure: mixed (community declarations through bscore/BSStorage.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; storage reader from bscore/BSStorage.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9bcf60 Function9bcf60
// Adapted bodies: none
#include "FreeFunction_9bcf60.h"

// Dispatches form-type-specific script bind deserialization from storage for the resolved handle object.
void Function9bcf60(
    BindPolicy_9bcf60* a_self,
    std::uint64_t      a_handle,
    std::uint16_t      a_version,
    Handler_9bcf60*    a_handler,
    BSStorage*         a_storage,
    void*              a_objects)
{
    HandlePolicy_9bcf60* const policy = a_self->vm->GetHandlePolicy();
    if (!policy->IsHandleObjectAvailable(0, a_handle)) {
        return;
    }

    Form_9bcf60* const form = policy->GetObjectForHandle(0, a_handle);
    if (!form) {
        return;
    }

    const std::uint32_t formID = form->formID;
    const std::uint8_t  formType = form->formType;

    if (formType == 0x4D) {
        std::uint8_t subVersion = 0;
        a_storage->ReadValue(subVersion);
        a_self->Load9bdee0(formID, *a_storage);
        if (subVersion >= 2) {
            std::uint16_t count = 0;
            a_storage->ReadValue(count);
            std::uint64_t handle = a_self->vm->GetHandlePolicy()->EmptyHandle();
            for (std::uint16_t i = 0; i < count; ++i) {
                ReadValue_148ada0(a_storage, a_handler, a_version, &handle);
                a_self->Load148a0c0(handle, a_handler, *a_storage);
            }
        }
    } else if (formType == 0x4C) {
        std::uint8_t subVersion;
        a_storage->ReadValue(subVersion);
        a_self->Load9be250(formID, *a_storage, a_objects);
    } else if (formType == 0x7A) {
        std::uint8_t subVersion;
        a_storage->ReadValue(subVersion);
        a_self->Load9be660(formID, *a_storage);
    } else if (formType == 0x4F) {
        std::uint8_t subVersion;
        a_storage->ReadValue(subVersion);
        a_self->Load9beb10(formID, *a_storage);
    } else if (formType == 0x5C) {
        std::uint8_t subVersion;
        a_storage->ReadValue(subVersion);
        a_self->Load9beea0(formID, *a_storage);
    }
}
