// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, sibling names and 2013 map names, labelled there).
// Code origin: original reconstruction written from the pinned image listing; the text is written as WriteString of the merged unmapped/support/FreeFunction_148c4b0.h does it (this project).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptValueWriter148bb00, WriteValue, storage, vm, handles, a_value, flag, real, number, text, length, handle: GUESS(low) STANDIN; the class whose merged views ValueWriter148b8f0.h and FreeFunction_148c4b0.h only show the storage
// kObject148bb00, kString148bb00, kInt148bb00, kFloat148bb00, kBool148bb00: GUESS(low); the order of the simple script types in CommonLibSSE-NG's TypeInfo::RawType
// BSStorage::WriteValue<std::uint8_t>, BSStorage::WriteValue<std::uint16_t>: GUESS(low); declared as compiled elsewhere, as the merged skyrim_shared/saveload/FreeFunction_ec2f70.h does for the second
// BSStorage, BSStorageDefs, BSFixedString, BSScript, IVirtualMachine, GetObjectHandlePolicy, IObjectHandlePolicy, EmptyHandle, BoundScript, SimpleValue, AsObjectHandle, AsInt, AsFloat, AsString, AsBool, GetType, IHandleReaderWriter, WriteHandle, VMHandle: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSStorage.h"
#include "../../bsscript/IHandleReaderWriter.h"
#include "../../bsscript/ObjectBindPolicy_9bd620.h"

// noinline: the image has this member out of line at 0x9ebe00 and calls it there.
template <>
BSStorageDefs::ErrorCode BSStorage::WriteValue<std::uint8_t>(std::uint8_t a_value);  // callee at 0x9ebe00
// noinline: the image has this member out of line at 0x9bb300 and calls it there.
template <>
BSStorageDefs::ErrorCode BSStorage::WriteValue<std::uint16_t>(std::uint16_t a_value);  // callee at 0x9bb300

// Writes a float value directly to the buffer when buffered, or falls back to Write.
template <>
inline BSStorageDefs::ErrorCode BSStorage::WriteValue<float>(float a_value)
{
    if (swapBytes) {
        ByteOrder::Swap(a_value);
    }
    BSStorageDefs::ErrorCode status;
    if (bWriteToBuffer && buffer) {
        status = Reserve(sizeof(a_value));
        if (status == BSStorageDefs::ErrorCode::kNone) {
            WriteBuffer* const to = buffer;
            *reinterpret_cast<float*>(to->curPtr) = a_value;
            to->curPtr += sizeof(a_value);
        }
    }
    else {
        status = Write(sizeof(a_value), reinterpret_cast<const std::uint8_t*>(&a_value));
    }
    return status;
}

// The script types that are written as one plain value.
enum : std::uint16_t
{
    kObject148bb00 = 1,
    kString148bb00 = 2,
    kInt148bb00 = 3,
    kFloat148bb00 = 4,
    kBool148bb00 = 5
};

// Writes the property values of bound scripts into a storage.
struct ScriptValueWriter148bb00
{
    // Writes one value that is not an array; the type was written before.
    void WriteValue(const BSScript::BoundScript::SimpleValue& a_value);  // compared: 0x148bb00

    BSStorage*                           storage;  // 00
    BSScript::IVirtualMachine*           vm;       // 08
    const BSScript::IHandleReaderWriter* handles;  // 10
};
static_assert(offsetof(ScriptValueWriter148bb00, handles) == 0x10, "ScriptValueWriter148bb00::handles offset");
