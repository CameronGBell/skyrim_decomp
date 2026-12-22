// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// GrenadeProjectile: CRASHLOGGER_PDB(59818@2026.10.24)
// GrenadeArrayAlloc, GrenadeArrayBase, GrenadeArray, GrenadeSubData, GrenadeBase0, GrenadeBase1, GrenadeBase2, GrenadeBase3: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GrenadeArrayAlloc {
    void* data00;
    std::uint32_t capacity08;
    std::uint32_t unk0C;

    ~GrenadeArrayAlloc();
    void ReleaseBuffer();
};
static_assert(sizeof(GrenadeArrayAlloc) == 0x10, "GrenadeArrayAlloc size");

struct GrenadeArrayBase {
    std::uint32_t size00;
    std::uint32_t unk04;

    ~GrenadeArrayBase();
};
static_assert(sizeof(GrenadeArrayBase) == 0x8, "GrenadeArrayBase size");

struct GrenadeArray : public GrenadeArrayAlloc, public GrenadeArrayBase {
    ~GrenadeArray() {
        if (data00) {
            ReleaseBuffer();
            size00 = 0;
        }
    }

    void Clear() {
        if (data00) {
            ReleaseBuffer();
            size00 = 0;
        }
    }
};
static_assert(sizeof(GrenadeArray) == 0x18, "GrenadeArray size");

struct GrenadeSubData {
    std::uint8_t unk00[0x8];
    GrenadeArray firstArray08;
    GrenadeArray secondArray20;

    void Shutdown();

    ~GrenadeSubData() {
        firstArray08.Clear();
    }
};
static_assert(offsetof(GrenadeSubData, firstArray08) == 0x8, "GrenadeSubData::firstArray08 offset");
static_assert(offsetof(GrenadeSubData, secondArray20) == 0x20, "GrenadeSubData::secondArray20 offset");
static_assert(sizeof(GrenadeSubData) == 0x38, "GrenadeSubData size");

class GrenadeBase0 {
public:
    std::uint8_t unk08[0x18];

    virtual ~GrenadeBase0();
};
static_assert(sizeof(GrenadeBase0) == 0x20, "GrenadeBase0 size");

class GrenadeBase1 {
public:
    std::uint8_t unk08[0x8];

    virtual void VFuncBase1();
};
static_assert(sizeof(GrenadeBase1) == 0x10, "GrenadeBase1 size");

class GrenadeBase2 {
public:
    virtual void VFuncBase2();
};
static_assert(sizeof(GrenadeBase2) == 0x8, "GrenadeBase2 size");

class GrenadeBase3 {
public:
    std::uint8_t unk08[0x1A0];

    virtual void VFuncBase3();
};
static_assert(sizeof(GrenadeBase3) == 0x1A8, "GrenadeBase3 size");

class GrenadeProjectile : public GrenadeBase0,
                          public GrenadeBase1,
                          public GrenadeBase2,
                          public GrenadeBase3 {
public:
    GrenadeSubData* subData1E0;
    std::uint8_t unk1E8[0x8];

    ~GrenadeProjectile() override;
};
static_assert(offsetof(GrenadeProjectile, subData1E0) == 0x1E0, "GrenadeProjectile::subData1E0 offset");
static_assert(sizeof(GrenadeProjectile) == 0x1F0, "GrenadeProjectile size");
