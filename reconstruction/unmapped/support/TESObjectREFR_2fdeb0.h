// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectREFR: CRASHLOGGER_PDB(59818@2026.10.24)
// Update3DData, RefrTlsScopeGuard, RefrUpdateData, RefrExtraList, RefrEntryItem, RefrEntryContainer, RefrEntryHolder, RefrUpdateVisitor, RefrVTable, g_refrTlsState, CheckRefrFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

extern __declspec(thread) std::uint32_t g_refrTlsState;

struct RefrTlsScopeGuard
{
    std::uint32_t savedState00;

    explicit RefrTlsScopeGuard(std::uint32_t a_newState)
        : savedState00(g_refrTlsState)
    {
        g_refrTlsState = a_newState;
    }

    ~RefrTlsScopeGuard()
    {
        g_refrTlsState = savedState00;
    }
};

struct RefrUpdateData
{
    float delta00;
    std::uint32_t unk04;
    void (*funcPtr08)();
    TESObjectREFR* refr10;
    void* eyePos18;
    void* functor20;
    std::uint16_t flags28;
    bool flag2A;
    bool flag2B;
    bool flag2C;
    bool flag2D;
    bool flag2E;
    bool unk2F;

    explicit RefrUpdateData(float a_delta)
        : delta00(a_delta)
        , funcPtr08(nullptr)
        , refr10(nullptr)
        , eyePos18(nullptr)
        , functor20(nullptr)
        , flags28(0u)
        , flag2A(false)
        , flag2B(true)
        , flag2C(true)
        , flag2D(false)
        , flag2E(true)
    {
    }
};

static_assert(offsetof(RefrUpdateData, delta00) == 0x00, "layout");
static_assert(offsetof(RefrUpdateData, funcPtr08) == 0x08, "layout");
static_assert(offsetof(RefrUpdateData, refr10) == 0x10, "layout");
static_assert(offsetof(RefrUpdateData, eyePos18) == 0x18, "layout");
static_assert(offsetof(RefrUpdateData, functor20) == 0x20, "layout");
static_assert(offsetof(RefrUpdateData, flags28) == 0x28, "layout");
static_assert(offsetof(RefrUpdateData, flag2A) == 0x2A, "layout");
static_assert(offsetof(RefrUpdateData, flag2C) == 0x2C, "layout");
static_assert(offsetof(RefrUpdateData, flag2E) == 0x2E, "layout");
static_assert(sizeof(RefrUpdateData) == 0x30, "layout");

struct RefrExtraList
{
    void UpdateExtra(RefrUpdateData* a_data);
};

struct RefrEntryItem
{
    std::uint8_t unk00[0x78];
};

static_assert(sizeof(RefrEntryItem) == 0x78, "layout");

struct RefrEntryContainer
{
    std::uint8_t unk00[0x10];
    RefrEntryItem items10[0x2A];
};

static_assert(offsetof(RefrEntryContainer, items10) == 0x10, "layout");

struct RefrEntryHolder
{
    RefrEntryContainer* container00;
};

struct RefrUpdateVisitor
{
    void* data00;

    explicit RefrUpdateVisitor(RefrUpdateData* a_data);
    bool Visit(RefrEntryItem* a_item);
};

class TESObjectREFR;

struct RefrVTable
{
    std::uint8_t unk00[0x3C8];
    void (*update3D3C8)(TESObjectREFR*, RefrUpdateData*);
    std::uint8_t unk3D0[0x28];
    RefrEntryHolder* (*getEntryHolder3F8)(TESObjectREFR*);
};

static_assert(offsetof(RefrVTable, update3D3C8) == 0x3C8, "layout");
static_assert(offsetof(RefrVTable, getEntryHolder3F8) == 0x3F8, "layout");

bool CheckRefrFlag(TESObjectREFR* a_refr);

class TESObjectREFR
{
public:
    const RefrVTable* vtable00;
    std::uint8_t unk08[0x30];
    RefrExtraList extraList38;

    void Update3DData(float a_delta);
};

static_assert(offsetof(TESObjectREFR, extraList38) == 0x38, "layout");
