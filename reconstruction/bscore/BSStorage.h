// Source exposure: mixed (names and declarations from community headers; CrashLogger PDB names; base classes, sizes and
// the compared functions from the pinned image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStorage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSStorage::~BSStorage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStorage::GetSize, BSStorage::GetPosition, BSStorage::Seek, BSStorage::Read, BSStorage::Write, BSStorageDefs, BSStorageDefs::ErrorCode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_offset, a_seekMode, a_numBytes, a_bytes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the offset has 32 bits here, because the function at 0x9ceeb0 widens it with its sign
// SeekMode: CRASHLOGGER_PDB(59818@2026.10.24)
// kNone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown08, kFailed: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../generated/crashlogger_pdb/types/SeekMode.h"

namespace BSStorageDefs
{
    // The result of a storage call. Only success and one failure are known.
    enum class ErrorCode
    {
        kNone = 0,
        kFailed = 1
    };
}

class BSStorage
{
public:
    BSStorage();
    virtual ~BSStorage();  // compared: 0x1e7740 (scalar deleting destructor)
    virtual std::size_t GetSize() const = 0;                                                             // 01
    virtual std::size_t GetPosition() const = 0;                                                         // 02
    virtual BSStorageDefs::ErrorCode Seek(std::int32_t a_offset, SeekMode a_seekMode) const = 0;         // 03
    virtual BSStorageDefs::ErrorCode Read(std::size_t a_numBytes, std::uint8_t* a_bytes) const = 0;      // 04
    virtual BSStorageDefs::ErrorCode Write(std::size_t a_numBytes, const std::uint8_t* a_bytes) = 0;     // 05

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown08[0x18];  // 08
};
static_assert(sizeof(BSStorage) == 0x20, "BSStorage size");
