// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectLIGH: CRASHLOGGER_PDB(59818@2026.10.24)
// LightFormComponentBase, LightFixedString, LightBoundAnimBase, LightFullNameBase, LightModelSwapBase, LightIconBase, LightMessageIconBase, LightWeightBase, LightValueBase, LightDestructibleBase, LightEquipTypeBase: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class LightFormComponentBase
{
public:
    virtual ~LightFormComponentBase() {}
};

static_assert(sizeof(LightFormComponentBase) == 0x08, "layout");

struct LightFixedString
{
    const char* data00;

    ~LightFixedString();
};

static_assert(sizeof(LightFixedString) == 0x08, "layout");

class LightBoundAnimBase
{
public:
    std::uint8_t unk08[0x28];

    virtual ~LightBoundAnimBase();
};

static_assert(sizeof(LightBoundAnimBase) == 0x30, "layout");

class LightFullNameBase : public LightFormComponentBase
{
public:
    LightFixedString name08;

    ~LightFullNameBase() override {}
};

static_assert(sizeof(LightFullNameBase) == 0x10, "layout");

class LightModelSwapBase
{
public:
    std::uint8_t unk08[0x30];

    virtual ~LightModelSwapBase();
};

static_assert(sizeof(LightModelSwapBase) == 0x38, "layout");

class LightIconBase
{
public:
    std::uint8_t unk08[0x08];

    virtual ~LightIconBase();
};

static_assert(sizeof(LightIconBase) == 0x10, "layout");

class LightMessageIconBase
{
public:
    std::uint8_t unk08[0x10];

    virtual ~LightMessageIconBase();
};

static_assert(sizeof(LightMessageIconBase) == 0x18, "layout");

class LightWeightBase
{
public:
    std::uint8_t unk08[0x08];

    virtual ~LightWeightBase();
};

static_assert(sizeof(LightWeightBase) == 0x10, "layout");

class LightValueBase
{
public:
    std::uint8_t unk08[0x08];

    virtual ~LightValueBase();
};

static_assert(sizeof(LightValueBase) == 0x10, "layout");

class LightDestructibleBase
{
public:
    std::uint8_t unk08[0x08];

    virtual ~LightDestructibleBase();
};

static_assert(sizeof(LightDestructibleBase) == 0x10, "layout");

class LightEquipTypeBase : public LightFormComponentBase
{
public:
    std::uint8_t unk08[0x08];
};

static_assert(sizeof(LightEquipTypeBase) == 0x10, "layout");

class TESObjectLIGH
    : public LightBoundAnimBase
    , public LightFullNameBase
    , public LightModelSwapBase
    , public LightIconBase
    , public LightMessageIconBase
    , public LightWeightBase
    , public LightValueBase
    , public LightDestructibleBase
    , public LightEquipTypeBase
{
public:
    std::uint8_t unkE0[0x50];

    ~TESObjectLIGH() override;
};

static_assert(sizeof(TESObjectLIGH) == 0x130, "layout");
