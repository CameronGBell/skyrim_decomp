// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiSwitchStringExtraData, BSFixedString, SwitchReaderf16930, SwitchReaderf16930::ReadU32, SwitchReaderf16930::unk00, SwitchReaderf16930::pos08, SwitchReaderf16930::unk0C, SwitchReaderf16930::read10, SwitchStreamf16930, SwitchStreamf16930::unk00, SwitchStreamf16930::reader298, ReserveBufferEAC790, ReadFixedStringEE4820, NiSwitchStringExtraData::BaseLoadEF9880, NiSwitchStringExtraData::unk00, NiSwitchStringExtraData::count18, NiSwitchStringExtraData::unk1C, NiSwitchStringExtraData::strings20, NiSwitchStringExtraData::index28, a_self, a_data, a_size, a_outSize, a_count, a_bytes, a_stream, a_out, a_value: GUESS(low)
// NiSwitchStringExtraData::LoadBinary_140C89D30: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    std::uint8_t unk00[0x08];  // 00
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

struct SwitchReaderf16930
{
    std::uint8_t unk00[0x08];  // 00
    std::uint32_t pos08;       // 08
    std::uint8_t unk0C[0x04];  // 0C
    std::uint32_t (*read10)(SwitchReaderf16930* a_self, void* a_data, std::uint32_t a_size, std::uint32_t* a_outSize, std::uint32_t a_count);  // 10

    void ReadU32(std::uint32_t* a_value)
    {
        std::uint32_t elemSize = 4;
        const std::uint32_t readBytes = read10(this, a_value, 4, &elemSize, 1);
        pos08 += readBytes;
    }
};
static_assert(offsetof(SwitchReaderf16930, pos08) == 0x08, "pos08 offset");
static_assert(offsetof(SwitchReaderf16930, read10) == 0x10, "read10 offset");

struct SwitchStreamf16930
{
    std::uint8_t unk00[0x298];     // 000
    SwitchReaderf16930* reader298; // 298
};
static_assert(offsetof(SwitchStreamf16930, reader298) == 0x298, "reader298 offset");

void* ReserveBufferEAC790(std::size_t a_bytes);
void ReadFixedStringEE4820(SwitchStreamf16930* a_stream, BSFixedString* a_out);

class NiSwitchStringExtraData
{
public:
    void BaseLoadEF9880(SwitchStreamf16930* a_stream);
    void LoadBinary_140C89D30(SwitchStreamf16930* a_stream);  // compared: 0xf16930

    std::uint8_t unk00[0x18];  // 00
    std::uint32_t count18;     // 18
    std::uint32_t unk1C;       // 1C
    BSFixedString* strings20;  // 20
    std::uint32_t index28;     // 28
};
static_assert(offsetof(NiSwitchStringExtraData, count18) == 0x18, "count18 offset");
static_assert(offsetof(NiSwitchStringExtraData, strings20) == 0x20, "strings20 offset");
static_assert(offsetof(NiSwitchStringExtraData, index28) == 0x28, "index28 offset");
