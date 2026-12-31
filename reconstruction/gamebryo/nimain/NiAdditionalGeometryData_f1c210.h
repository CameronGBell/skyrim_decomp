// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// NiAdditionalGeometryData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// SetDataBlock: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAGDDataBlock: GUESS(low) STANDIN
// FreeData, NiAlloc, NiFree, dataBlockSize, dataBlock, ownsData, unknown04, unknown10, unknown11, unknown12, unknown13: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiObject.h"

void* NiAlloc(std::size_t a_size);
void  NiFree(void* a_memory);

static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

static_assert(sizeof(NiObject) == 0x10, "NiObject size");

struct NiAGDDataBlock
{
    void FreeData()
    {
        if (dataBlock && ownsData) {
            NiFree(dataBlock);
        }
        dataBlock = nullptr;
        dataBlockSize = 0;
        unknown11 = 0;
        unknown12 = 0;
        ownsData = 0;
    }

    std::uint32_t dataBlockSize;   // 00
    std::uint32_t unknown04;       // 04
    std::uint8_t* dataBlock;       // 08
    std::uint8_t  ownsData;        // 10
    std::uint8_t  unknown11;       // 11
    std::uint8_t  unknown12;       // 12
    std::uint8_t  unknown13[0x5];  // 13
};
static_assert(sizeof(NiAGDDataBlock) == 0x18, "NiAGDDataBlock size");

class NiAdditionalGeometryData : public NiObject
{
public:
    ~NiAdditionalGeometryData() override;

    bool SetDataBlock(void* a_data, std::uint32_t a_size, bool a_copy);  // compared: 0xf1c210

    std::uint8_t   unknown10[0x10];  // 10
    NiAGDDataBlock dataBlock;        // 20
};
static_assert(sizeof(NiAdditionalGeometryData) == 0x38, "NiAdditionalGeometryData size");
