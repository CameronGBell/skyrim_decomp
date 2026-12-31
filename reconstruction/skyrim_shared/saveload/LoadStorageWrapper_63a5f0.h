// Source exposure: mixed (community declarations, CrashLogger PDB names and the contributor-owned pack).
// Code origin: original; the listing, community declarations and CrashLogger PDB names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadStorageWrapper, BSMemStorage, BSStorage, BSFile, swapBytes, buffer, bWriteToBuffer, file, startingPosition, auxTrueFilePos, trueFilePos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTSmartPointer_73cb60.h
// LoadStorageWrapper::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// unk0D, unk0E, unk19, unk2C, unknown00, unknown5C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSTSmartPointer_73cb60.h"

class BSFile
{
public:
    std::uint8_t unknown00[0x58];   // 000
    std::int32_t auxTrueFilePos;    // 058
    std::uint8_t unknown5C[0x114];  // 05C
    std::uint32_t trueFilePos;      // 170
};
static_assert(offsetof(BSFile, auxTrueFilePos) == 0x58, "BSFile::auxTrueFilePos offset");
static_assert(offsetof(BSFile, trueFilePos) == 0x170, "BSFile::trueFilePos offset");

class BSStorage : public BSIntrusiveRefCounted
{
public:
    BSStorage()
        : swapBytes(false)
        , buffer(nullptr)
        , bWriteToBuffer(false)
    {}

    virtual ~BSStorage();

    bool swapBytes;         // 0C
    bool unk0D;             // 0D
    std::uint16_t unk0E;    // 0E
    void* buffer;           // 10
    bool bWriteToBuffer;    // 18
    std::uint8_t unk19[7];  // 19
};
static_assert(sizeof(BSStorage) == 0x20, "BSStorage size");

class BSMemStorage : public BSStorage
{
public:
    BSMemStorage() = default;

    BSFile* file;                    // 20
    std::uint32_t startingPosition;  // 28
    std::uint32_t unk2C;             // 2C
};
static_assert(sizeof(BSMemStorage) == 0x30, "BSMemStorage size");

class LoadStorageWrapper : public BSMemStorage
{
public:
    explicit LoadStorageWrapper(BSFile* a_file);  // compared: 0x63a5f0
};
static_assert(sizeof(LoadStorageWrapper) == 0x30, "LoadStorageWrapper size");
