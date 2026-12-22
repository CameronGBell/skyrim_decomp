// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// TESPackage, TESPackage::sub_1407176C0: CRASHLOGGER_PDB(59818@2026.10.24)
// PkgTargetData7c2e60, PkgLocation7c2e60, PkgTarget7c2e60, TESPackageBase7c2e60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PkgTargetData7c2e60
{
public:
    void SetMode(std::uint32_t mode);
    void SetTargetRef(void* ref);
    void SetRadius(std::uint32_t radius);
};

class PkgLocation7c2e60
{
public:
    PkgLocation7c2e60();
    ~PkgLocation7c2e60();

    void SetRef(void* ref);

    std::uint8_t unk00[0x18];
};
static_assert(sizeof(PkgLocation7c2e60) == 0x18, "PkgLocation7c2e60 size");

class PkgTarget7c2e60
{
public:
    PkgTarget7c2e60();
    ~PkgTarget7c2e60();

    std::uint8_t unk00[0x20];
};
static_assert(sizeof(PkgTarget7c2e60) == 0x20, "PkgTarget7c2e60 size");

class TESPackageBase7c2e60
{
public:
    TESPackageBase7c2e60();
    virtual ~TESPackageBase7c2e60();

    void SetType(std::uint32_t type);
    void SetLocation(PkgLocation7c2e60* loc);
    void SetTarget(PkgTarget7c2e60* target);

    std::uint8_t unk08[0x18];
    std::uint32_t flags20;
    std::uint8_t unk24[0x1C];
    PkgTargetData7c2e60* data40;
    std::uint8_t unk48[0x90];
    std::uint32_t fieldD8;
    std::uint32_t unkDC;
};
static_assert(offsetof(TESPackageBase7c2e60, flags20) == 0x20, "flags20 offset");
static_assert(offsetof(TESPackageBase7c2e60, data40) == 0x40, "data40 offset");
static_assert(offsetof(TESPackageBase7c2e60, fieldD8) == 0xD8, "fieldD8 offset");
static_assert(sizeof(TESPackageBase7c2e60) == 0xE0, "TESPackageBase7c2e60 size");

class TESPackage : public TESPackageBase7c2e60
{
public:
    TESPackage(void* refArg, void* ownerArg, std::uint32_t stateArg);
    ~TESPackage() override;

    void* fieldE0;
    void* fieldE8;
    std::int32_t fieldF0;
    std::uint32_t fieldF4;
    std::uint32_t fieldF8;
    std::uint32_t unkFC;
};
static_assert(offsetof(TESPackage, fieldE0) == 0xE0, "fieldE0 offset");
static_assert(offsetof(TESPackage, fieldE8) == 0xE8, "fieldE8 offset");
static_assert(offsetof(TESPackage, fieldF0) == 0xF0, "fieldF0 offset");
static_assert(offsetof(TESPackage, fieldF4) == 0xF4, "fieldF4 offset");
static_assert(offsetof(TESPackage, fieldF8) == 0xF8, "fieldF8 offset");
