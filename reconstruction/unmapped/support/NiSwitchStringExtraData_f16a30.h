// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// NiSwitchStringExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveBinary_140C89E30, Streamf16a30, StreamHolderf16a30, NiExtraDataf16a30, Functionef9920, Functionee48e0, pos08, stream2A0, count18, strings20, index28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Streamf16a30
{
    std::uint8_t unk00[0x08];
    std::uint32_t pos08;
    std::uint8_t unk0C[0x0C];
    std::uint32_t (*writeFn18)(Streamf16a30*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);
};
static_assert(offsetof(Streamf16a30, pos08) == 0x08, "Streamf16a30::pos08 offset");
static_assert(offsetof(Streamf16a30, writeFn18) == 0x18, "Streamf16a30::writeFn18 offset");

struct StreamHolderf16a30
{
    void Functionee48e0(void* a_str);

    std::uint8_t unk00[0x2A0];
    Streamf16a30* stream2A0;
};
static_assert(offsetof(StreamHolderf16a30, stream2A0) == 0x2A0, "StreamHolderf16a30::stream2A0 offset");

class NiSwitchStringExtraData
{
public:
    void Functionef9920(StreamHolderf16a30* a_stream);
    void SaveBinary_140C89E30(StreamHolderf16a30* a_stream);

    std::uint8_t unk00[0x18];
    std::uint32_t count18;
    std::uint8_t unk1C[0x04];
    void** strings20;
    std::uint32_t index28;
};
static_assert(offsetof(NiSwitchStringExtraData, count18) == 0x18, "NiSwitchStringExtraData::count18 offset");
static_assert(offsetof(NiSwitchStringExtraData, strings20) == 0x20, "NiSwitchStringExtraData::strings20 offset");
static_assert(offsetof(NiSwitchStringExtraData, index28) == 0x28, "NiSwitchStringExtraData::index28 offset");
