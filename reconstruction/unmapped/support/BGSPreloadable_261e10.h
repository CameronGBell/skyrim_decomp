// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSPreloadable: CRASHLOGGER_PDB(59818@2026.10.24)
// PreloadFixedString, PreloadFormComponentBase, PreloadBoundBase, PreloadFullNameBase, PreloadModelBase, PreloadInterfaceBase, PreloadDestructibleBase, PreloadExtraData, g_preloadDefaultFloat: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PreloadFixedString
{
public:
    const char* data00;

    PreloadFixedString();
    ~PreloadFixedString();
};

static_assert(sizeof(PreloadFixedString) == 0x08, "layout");

class PreloadBoundBase
{
public:
    std::uint8_t unk08[0x12];
    std::uint8_t formType1A;
    std::uint8_t unk1B[0x15];

    PreloadBoundBase();
    virtual ~PreloadBoundBase();
};

static_assert(offsetof(PreloadBoundBase, formType1A) == 0x1A, "layout");
static_assert(sizeof(PreloadBoundBase) == 0x30, "layout");

class PreloadFormComponentBase
{
public:
    PreloadFormComponentBase() = default;
    virtual ~PreloadFormComponentBase();
};

static_assert(sizeof(PreloadFormComponentBase) == 0x08, "layout");

class PreloadFullNameBase : public PreloadFormComponentBase
{
public:
    PreloadFixedString fullName08;

    PreloadFullNameBase()
        : PreloadFormComponentBase()
        , fullName08()
    {
    }

    ~PreloadFullNameBase() override;
};

static_assert(offsetof(PreloadFullNameBase, fullName08) == 0x08, "layout");
static_assert(sizeof(PreloadFullNameBase) == 0x10, "layout");

class PreloadModelBase
{
public:
    std::uint8_t unk08[0x20];

    PreloadModelBase();
    virtual ~PreloadModelBase();
};

static_assert(sizeof(PreloadModelBase) == 0x28, "layout");

class PreloadInterfaceBase
{
public:
    PreloadInterfaceBase() = default;
    virtual ~PreloadInterfaceBase();
};

static_assert(sizeof(PreloadInterfaceBase) == 0x08, "layout");

class PreloadDestructibleBase
{
public:
    std::uint8_t unk08[0x08];

    PreloadDestructibleBase();
    virtual ~PreloadDestructibleBase();
};

static_assert(sizeof(PreloadDestructibleBase) == 0x10, "layout");

struct PreloadExtraData
{
    float field00;
    std::uint32_t field04;
    void* field08;
    void* field10;
    void* field18;
    void* field20;

    PreloadExtraData()
        : field00(0.0f)
        , field04(0u)
        , field08(nullptr)
        , field10(nullptr)
        , field18(nullptr)
        , field20(nullptr)
    {
    }
};

static_assert(sizeof(PreloadExtraData) == 0x28, "layout");

extern float g_preloadDefaultFloat;

class BGSPreloadable
    : public PreloadBoundBase
    , public PreloadFullNameBase
    , public PreloadModelBase
    , public PreloadInterfaceBase
    , public PreloadDestructibleBase
{
public:
    void* field80;
    void* field88;
    PreloadExtraData extra90;

    BGSPreloadable();
};

static_assert(offsetof(BGSPreloadable, field80) == 0x80, "layout");
static_assert(offsetof(BGSPreloadable, field88) == 0x88, "layout");
static_assert(offsetof(BGSPreloadable, extra90) == 0x90, "layout");
static_assert(sizeof(BGSPreloadable) == 0xB8, "layout");
