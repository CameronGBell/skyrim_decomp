// Source exposure: mixed (community headers; CrashLogger PDB names; sibling body shape; the pinned image listing).
// Code origin: adapted from the cited sibling body (key generation steps), fitted to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObjectNET, NiAVObject, NiExtraData: EXE_RTTI
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// InsertExtraDataSorted, BSFixedString::BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; through gamebryo/nimain/NiObject.h
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRTTI, AddExtraData, GetName, SetName, name, empty, extra, extraDataSize, maxSize, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddExtraData shape (a key built from the type name before its extra-data word plus a numbered suffix): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSFixedString::~BSFixedString, FormatTexteebce0, AllocateBytesEac790, FreeBytesEaca30, keySuffixFormat1a47ac0, extraDataWord1a47ac8, gap10, unk2C: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niobjectnet.cpp:1227
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include "NiObject.h"

class BSFixedString
{
public:
    explicit BSFixedString(const char* text);
    ~BSFixedString();

    bool empty() const;

    const char* _data;
};

// the numbered suffix format and the type-name word a generated key drops (image text)
extern const char keySuffixFormat1a47ac0[];
extern const char extraDataWord1a47ac8[];

int   FormatTexteebce0(char* buffer, std::size_t bufferSize, const char* format, ...);
void* AllocateBytesEac790(std::size_t size);
void  FreeBytesEaca30(void* memory);

class NiExtraData : public NiObject
{
public:
    const BSFixedString& GetName() const;
    void                 SetName(const BSFixedString& newName);

    // 10
    BSFixedString name;
};

class NiObjectNET : public NiObject
{
public:
    bool AddExtraData(NiExtraData* extra);
    bool InsertExtraDataSorted(NiExtraData* extra);

    // 10
    std::uint8_t gap10[0x10];
    // 20
    NiExtraData** extra;
    // 28
    std::uint16_t extraDataSize;
    std::uint16_t maxSize;
    std::uint32_t unk2C;
};
static_assert(0x30 == sizeof(NiObjectNET), "named object part ends at 0x30");

// The function's real owner is NiObjectNET; this class only names the unit.
class NiAVObject : public NiObjectNET
{
};
