// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// TESFaction, TESFaction::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadGameBuffer3b50a0, CrimeValues3b50a0, VendorData3b50a0, Function1e5770, Function1f05e0, LoadDataEndian, Function736ff0, flags40, crimeValues30, field58, fieldF0, fieldF4, vendorDataF8, fieldFC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LoadGameBuffer3b50a0
{
    void LoadDataEndian(void* a_dst, std::uint32_t a_count, std::uint32_t a_elemSize);

    inline bool HasFlag(std::uint32_t a_bit) const
    {
        return ((flags40 >> a_bit) & 1u) != 0;
    }

    std::uint8_t unk00[0x40];
    std::uint32_t flags40;
};
static_assert(offsetof(LoadGameBuffer3b50a0, flags40) == 0x40, "LoadGameBuffer3b50a0::flags40 offset");
static_assert(sizeof(LoadGameBuffer3b50a0) == 0x44, "LoadGameBuffer3b50a0 size");

struct CrimeValues3b50a0
{
    void Function1f05e0(LoadGameBuffer3b50a0* a_buf);

    std::uint8_t unk00[0x28];
};
static_assert(sizeof(CrimeValues3b50a0) == 0x28, "CrimeValues3b50a0 size");

struct VendorData3b50a0
{
    void Function736ff0(LoadGameBuffer3b50a0* a_buf);

    std::uint32_t unk00;
};
static_assert(sizeof(VendorData3b50a0) == 0x04, "VendorData3b50a0 size");

class TESFaction
{
public:
    void Function1e5770(LoadGameBuffer3b50a0* a_buf);
    void LoadGame(LoadGameBuffer3b50a0* a_buf);

    std::uint8_t unk00[0x30];
    CrimeValues3b50a0 crimeValues30;
    std::uint32_t field58;
    std::uint8_t unk5C[0x94];
    std::uint32_t fieldF0;
    std::uint32_t fieldF4;
    VendorData3b50a0 vendorDataF8;
    std::uint32_t fieldFC;
};
static_assert(offsetof(TESFaction, crimeValues30) == 0x30, "TESFaction::crimeValues30 offset");
static_assert(offsetof(TESFaction, field58) == 0x58, "TESFaction::field58 offset");
static_assert(offsetof(TESFaction, fieldF0) == 0xF0, "TESFaction::fieldF0 offset");
static_assert(offsetof(TESFaction, fieldF4) == 0xF4, "TESFaction::fieldF4 offset");
static_assert(offsetof(TESFaction, vendorDataF8) == 0xF8, "TESFaction::vendorDataF8 offset");
static_assert(offsetof(TESFaction, fieldFC) == 0xFC, "TESFaction::fieldFC offset");
