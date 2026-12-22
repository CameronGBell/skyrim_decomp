// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: declarations from the labelled sources; partial layout from the field accesses in the pinned listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBodyMorphOffsetsExtraData, BSBodyMorphOffsetsExtraData::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiExtraData, name, SaveBinary, a_stream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiStreamSaveBinary: GUESS(low)
// BodyMorphOffset, value, offsetCount, unk1C, offsets: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bssystem/NiStream_ee3980.h"

class NiExtraData : public NiObject
{
public:
    void SaveBinary(NiStream& a_stream) override;  // 1B

    const char* name;  // 10
};

// One offset record: three 16-bit values.
struct BodyMorphOffset
{
    std::uint16_t value[3];  // 00
};
static_assert(sizeof(BodyMorphOffset) == 0x6, "offset record size");

class BSBodyMorphOffsetsExtraData : public NiExtraData
{
public:
    void SaveBinary(NiStream& a_stream) override;  // compared: 0xfeaa80

    std::uint32_t    offsetCount;  // 18
    std::uint32_t    unk1C;        // 1C
    BodyMorphOffset* offsets;      // 20
};
static_assert(offsetof(BSBodyMorphOffsetsExtraData, offsets) == 0x20, "offsets offset");
