// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESPackageData, TESUseWeaponPackageData, TESUseWeaponPackageData::Compare: CRASHLOGGER_PDB(59818@2026.10.24)
// UseWeaponSubA, UseWeaponSubB, g_useWeaponEps, CompareA, CompareB, ptr08, ptr10, b18, b19, b1A, b1B, b1C, b1D, w1E, w20, w22, f24, f28, field30, other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct UseWeaponSubA
{
    bool CompareA(const UseWeaponSubA* other) const;
};

struct UseWeaponSubB
{
    bool CompareB(const UseWeaponSubB* other) const;
};

class TESPackageData
{
public:
    virtual ~TESPackageData();
    virtual bool Compare(const TESPackageData* other) const;
};

extern double g_useWeaponEps;

class TESUseWeaponPackageData : public TESPackageData
{
public:
    virtual bool Compare(const TESPackageData* other) const override;

    UseWeaponSubA* ptr08;
    UseWeaponSubB* ptr10;
    std::uint8_t b18;
    std::uint8_t b19;
    std::uint8_t b1A;
    std::uint8_t b1B;
    std::uint8_t b1C;
    std::uint8_t b1D;
    std::uint16_t w1E;
    std::uint16_t w20;
    std::uint16_t w22;
    float f24;
    float f28;
    std::uint64_t field30;
};
static_assert(offsetof(TESUseWeaponPackageData, ptr08) == 0x08, "TESUseWeaponPackageData::ptr08 offset");
static_assert(offsetof(TESUseWeaponPackageData, ptr10) == 0x10, "TESUseWeaponPackageData::ptr10 offset");
static_assert(offsetof(TESUseWeaponPackageData, f24) == 0x24, "TESUseWeaponPackageData::f24 offset");
static_assert(offsetof(TESUseWeaponPackageData, f28) == 0x28, "TESUseWeaponPackageData::f28 offset");
static_assert(offsetof(TESUseWeaponPackageData, field30) == 0x30, "TESUseWeaponPackageData::field30 offset");
