// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; included headers).
// Code origin: original reconstruction from the pinned image listing; uses BSStorage, AutoMemContext, BSFixedStringCS and BSScript::TypeInfo from included headers.
// rawType, className, handle, length, elemType, typeInfo, memContext, message: GUESS(low)
// 0x14c8240 WriteArrayTableEntry_14c8240

#include "FreeFunction_14c8240.h"

#include <cstdio>

// Writes one script array table entry to save storage and logs an error on failure.
std::uint32_t WriteArrayTableEntry_14c8240(Writer_14c8240* a_self, const ArrayPtr_14c8240& a_array)
{
    BSScript::TypeInfo::RawType rawType = BSScript::TypeInfo::kNone;
    BSFixedStringCS             className;
    std::uint64_t               handle = 0;
    std::uint32_t               length = 0;
    if (a_array.ptr) {
        handle = a_self->saveLoad->GetHandleForArray(a_array.ptr);
        const BSScript::TypeInfo& elemType = a_array.ptr->elementType;
        rawType = elemType.GetUnmangledRawType();
        if (rawType == BSScript::TypeInfo::kObject && elemType.HasObjectClass()) {
            const BSScript::ObjectTypeInfo* const typeInfo = elemType.GetTypeInfo();
            if (typeInfo) {
                className.Copy(typeInfo->name);
            }
        }
        length = a_array.ptr->size;
    }

    a_self->ok = a_self->ok && (a_self->storage->WriteValue<std::uint64_t>(handle) == BSStorageDefs::ErrorCode::kNone);
    a_self->ok = a_self->ok && (a_self->storage->WriteValue<std::uint8_t>(static_cast<std::uint8_t>(rawType)) == BSStorageDefs::ErrorCode::kNone);
    if (rawType == BSScript::TypeInfo::kObject) {
        a_self->ok = a_self->ok && a_self->saveLoad->GetStringTable()->WriteFixedString(a_self->storage, className);
    }
    a_self->ok = a_self->ok && (a_self->storage->WriteValue<std::uint32_t>(length) == BSStorageDefs::ErrorCode::kNone);

    if (!a_self->ok) {
        AutoMemContext memContext(0x14);
        char           message[1024];
        sprintf_s(message, sizeof(message), kArrayTableError_14c8240, handle);
        a_self->logger->FormatAndPostMessage(message, 2);
    }
    return a_self->ok ? 1u : 0u;
}
