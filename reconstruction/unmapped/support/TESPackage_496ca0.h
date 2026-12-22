// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageSchedule, PackageConditions, PackageEvent, PackageDataHandler, PackageFormBase, InitDefaultProcedure, IsTemporaryFormID: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PackageSchedule {
    std::uint8_t unk00[0x10];

    PackageSchedule();
    ~PackageSchedule();
    PackageSchedule& operator=(const PackageSchedule& a_rhs);
};
static_assert(sizeof(PackageSchedule) == 0x10, "PackageSchedule size");

struct PackageConditions {
    void* head00;

    PackageConditions();
    ~PackageConditions();
};
static_assert(sizeof(PackageConditions) == 0x8, "PackageConditions size");

struct PackageEvent {
    std::uint8_t unk00[0x20];

    PackageEvent();
    ~PackageEvent();
};
static_assert(sizeof(PackageEvent) == 0x20, "PackageEvent size");

class PackageDataHandler {
public:
    bool IsTemporaryFormID(std::uint32_t a_formID);
};

extern PackageDataHandler* g_packageDataHandler;
extern __declspec(thread) std::uint8_t g_packageTlsSkipInit;

class PackageFormBase {
public:
    std::uint8_t unk08[0xC];
    std::uint32_t formID14;
    std::uint8_t unk18[0x2];
    std::uint8_t formType1A;
    std::uint8_t unk1B[0x5];

    PackageFormBase();
    virtual ~PackageFormBase();
};
static_assert(offsetof(PackageFormBase, formID14) == 0x14, "PackageFormBase::formID14 offset");
static_assert(offsetof(PackageFormBase, formType1A) == 0x1A, "PackageFormBase::formType1A offset");
static_assert(sizeof(PackageFormBase) == 0x20, "PackageFormBase size");

class TESPackage : public PackageFormBase {
public:
    std::uint32_t packageFlags20;
    std::int8_t packageType24;
    std::uint8_t interruptOverride25;
    std::uint8_t preferredSpeed26;
    std::uint8_t unk27;
    std::uint16_t interruptFlags28;
    std::uint16_t unk2A;
    std::uint32_t unk2C;
    void* field30;
    void* field38;
    void* field40;
    void* field48;
    PackageSchedule schedule50;
    PackageConditions conditions60;
    void* field68;
    void* field70;
    PackageEvent onBegin78;
    PackageEvent onEnd98;
    PackageEvent onChangeB8;
    std::int32_t procedureTypeD8;
    std::uint32_t refCountDC;

    TESPackage();
    void InitDefaultProcedure(std::uint32_t a_type);
};

static_assert(offsetof(TESPackage, packageFlags20) == 0x20, "TESPackage::packageFlags20 offset");
static_assert(offsetof(TESPackage, packageType24) == 0x24, "TESPackage::packageType24 offset");
static_assert(offsetof(TESPackage, interruptOverride25) == 0x25, "TESPackage::interruptOverride25 offset");
static_assert(offsetof(TESPackage, preferredSpeed26) == 0x26, "TESPackage::preferredSpeed26 offset");
static_assert(offsetof(TESPackage, interruptFlags28) == 0x28, "TESPackage::interruptFlags28 offset");
static_assert(offsetof(TESPackage, field30) == 0x30, "TESPackage::field30 offset");
static_assert(offsetof(TESPackage, schedule50) == 0x50, "TESPackage::schedule50 offset");
static_assert(offsetof(TESPackage, conditions60) == 0x60, "TESPackage::conditions60 offset");
static_assert(offsetof(TESPackage, onBegin78) == 0x78, "TESPackage::onBegin78 offset");
static_assert(offsetof(TESPackage, onEnd98) == 0x98, "TESPackage::onEnd98 offset");
static_assert(offsetof(TESPackage, onChangeB8) == 0xB8, "TESPackage::onChangeB8 offset");
static_assert(offsetof(TESPackage, procedureTypeD8) == 0xD8, "TESPackage::procedureTypeD8 offset");
static_assert(offsetof(TESPackage, refCountDC) == 0xDC, "TESPackage::refCountDC offset");
