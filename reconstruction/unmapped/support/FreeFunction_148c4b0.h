// Source exposure: mixed (the pinned image listing; through the included BSStorage.h, BSScrapArray.h, and FreeFunction_148bd30.h: CommonLibSSE-NG declarations, CrashLogger PDB names, sibling declarations, and merged project types).
// Code origin: original reconstruction from the pinned image listing; storage and scratch array reused from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function148c4b0, StorageWriter_148c4b0, Writer_148c4b0, Value_148c4b0, Member_148c4b0, Record_148c4b0, WriteUInt16_9bb300, WriteString, WriteValue_148bb00, ExtractArray, GetType, eType, eDiffType, unk04, unk08, name, value, members, storage, a_record, a_writer, a_name, a_value, a_out: GUESS(low) STANDIN
// BSStorage, BSStorageDefs, BSScrapArray, Node148bd30, Name148bd30: from the included headers, labelled there
#pragma once

#include "../../bscore/BSScrapArray.h"
#include "../../bscore/BSStorage.h"
#include "FreeFunction_148bd30.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Value_148c4b0
{
    ~Value_148c4b0();  // callee at 0x1497120

    void ExtractArray(BSScrapArray<Value_148c4b0>& a_out) const;  // callee at 0x1497700

    // Returns the 16-bit value type tag widened to a signed 32-bit integer.
    std::int32_t GetType() const { return static_cast<std::int32_t>(eType); }

    std::uint32_t eType : 16;      // 00
    std::uint32_t eDiffType : 16;  // 02
    std::uint32_t unk04;      // 04
    std::uint64_t unk08[2];   // 08..17
};
static_assert(sizeof(Value_148c4b0) == 0x18, "Value_148c4b0 size");

struct Member_148c4b0
{
    Name148bd30   name;   // 00
    Value_148c4b0 value;  // 08
};
static_assert(offsetof(Member_148c4b0, value) == 0x08, "Member_148c4b0::value offset");
static_assert(sizeof(Member_148c4b0) == 0x20, "Member_148c4b0 size");

struct Record_148c4b0 : Node148bd30
{
    Member_148c4b0 members[1];  // 18
};
static_assert(sizeof(Record_148c4b0) == 0x38, "Record_148c4b0 size");

struct StorageWriter_148c4b0 : BSStorage
{
    BSStorageDefs::ErrorCode WriteUInt16_9bb300(std::uint16_t a_value);  // callee at 0x9bb300

    // Writes a length-prefixed string to this storage.
    void WriteString(const Name148bd30& a_name)
    {
        const std::uint16_t nameLen = static_cast<std::uint16_t>(std::strlen(a_name.data));
        if (WriteUInt16_9bb300(nameLen) == BSStorageDefs::ErrorCode::kNone && nameLen != 0) {
            Write(nameLen, reinterpret_cast<const std::uint8_t*>(a_name.data));
        }
    }
};

struct Writer_148c4b0
{
    StorageWriter_148c4b0* storage;  // 00
};

void WriteValue_148bb00(Writer_148c4b0* a_writer, const Value_148c4b0& a_value);  // callee at 0x148bb00

// Serializes every named property value in a_record to a_writer's storage and returns 1.
std::uint32_t Function148c4b0(const Record_148c4b0* a_record, Writer_148c4b0* a_writer);  // compared: 0x148c4b0
