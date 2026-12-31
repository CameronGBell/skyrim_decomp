// Source exposure: mixed (community declarations, Fallout 3 and Fallout 4 sibling sources through the project headers, the pinned image listing).
// Code origin: original object serialization following this project's array writer and shared script types.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14c8470 WriteObjectTableEntry_14c8470
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: save and error handling follow WriteArrayTableEntry_14c8240 in unmapped/support/FreeFunction_14c8240.cpp (MIT)
#include "FreeFunction_14c8470.h"

// Save the script's handle, class, owner and attachment flag, reporting the script and owner if a write fails.
std::uint32_t WriteObjectTableEntry_14c8470(ObjectWriter_14c8470* a_self, const BSScript::Internal::AttachedScript& a_script)
{
    NonNullString className;
    bool flagged = false;
    VMHandle handle = 0;
    if (a_script.get()) {
        handle = a_self->saveLoad->GetHandleForObject(a_script.get());
        flagged = a_script.flag();
        BSTSmartPointer<BSScript::ObjectTypeInfo> type;
        // Read the current attachment again after the virtual handle lookup.
        const BSScript::Object& object = *a_script.get();
        type = object.type;
        if (type) {
            className.Copy(type->name);
        }
    }

    a_self->ok = a_self->ok && a_self->storage->WriteValue(handle) == BSStorageDefs::ErrorCode::kNone;
    a_self->ok = a_self->ok && a_self->saveLoad->GetWritableStringTable().WriteString(*a_self->storage, className);
    a_self->ok = a_self->ok && a_self->handles->WriteHandle(*a_self->storage, a_self->owner);
    a_self->ok = a_self->ok && a_self->storage->WriteValue<std::uint8_t>(flagged) == BSStorageDefs::ErrorCode::kNone;

    if (!a_self->ok) {
        AutoMemContext memContext(kScriptGeneralContext);
        BSFixedString ownerName;
        a_self->policy->ConvertHandleToString(a_self->owner, ownerName);
        char message[1024];
        FormatString(message, sizeof(message), kObjectError_14c8470, className.value, ownerName.value);
        a_self->vm->FormatAndPostMessage(message, BSScript::IVirtualMachine::Severity::kError);
    }
    return a_self->ok ? 1u : 0u;
}
