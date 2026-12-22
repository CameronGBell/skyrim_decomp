// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSTextureSet: CRASHLOGGER_PDB(59818@2026.10.24)
// TextureSetBoundBase, TextureSetNiBase, TextureSetInterfaceBase, TextureSetSlot, TextureSetExtraBlock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TextureSetBoundBase
{
public:
    std::uint8_t unk08[0x12];
    std::uint8_t formType1A;
    std::uint8_t unk1B[0x15];

    TextureSetBoundBase();
    virtual ~TextureSetBoundBase();
};

static_assert(offsetof(TextureSetBoundBase, formType1A) == 0x1A, "layout");
static_assert(sizeof(TextureSetBoundBase) == 0x30, "layout");

class TextureSetNiBase
{
public:
    long refCount08;
    std::uint32_t unk0C;

    TextureSetNiBase();
    virtual ~TextureSetNiBase();
};

static_assert(offsetof(TextureSetNiBase, refCount08) == 0x08, "layout");
static_assert(sizeof(TextureSetNiBase) == 0x10, "layout");

class TextureSetInterfaceBase : public TextureSetNiBase
{
public:
    TextureSetInterfaceBase()
        : TextureSetNiBase()
    {
    }

    ~TextureSetInterfaceBase() override;
};

static_assert(sizeof(TextureSetInterfaceBase) == 0x10, "layout");

class TextureSetSlot
{
public:
    std::uint8_t unk08[0x08];

    TextureSetSlot();
    virtual ~TextureSetSlot();
    virtual void ClearSlot();
};

static_assert(sizeof(TextureSetSlot) == 0x10, "layout");

struct TextureSetExtraBlock
{
    std::uint32_t f00;
    std::uint32_t f04;
    std::uint32_t f08;
    std::uint32_t f0C;
    std::uint32_t f10;
    std::uint32_t f14;
    std::uint32_t f18;
    std::uint32_t f1C;
    std::uint32_t f20;
    std::uint32_t f24;
    std::uint32_t f28;
    std::uint32_t f2C;
    std::uint32_t f30;
    std::uint32_t f34;
    std::uint32_t f38;
    std::uint32_t f3C;
    std::uint32_t f40;
    std::uint32_t f44;
    std::uint32_t f48;
    std::uint32_t f4C;
    std::uint32_t f50;
    std::uint32_t f54;
    std::uint32_t f58;
    std::uint32_t f5C;

    TextureSetExtraBlock()
        : f00(0u), f04(0u), f08(0u), f0C(0u)
        , f10(0u), f14(0u), f18(0u), f1C(0u)
        , f20(0u), f24(0u), f28(0u), f2C(0u)
        , f30(0u), f34(0u), f38(0u), f3C(0u)
        , f40(0u), f44(0u), f48(0u), f4C(0u)
        , f50(0u), f54(0u), f58(0u), f5C(0u)
    {
    }
};

static_assert(sizeof(TextureSetExtraBlock) == 0x60, "layout");

class BGSTextureSet
    : public TextureSetBoundBase
    , public TextureSetInterfaceBase
{
public:
    TextureSetSlot textures40[8];
    void* decalDataC0;
    std::uint16_t flagsC8;
    std::uint16_t unkCA;
    TextureSetExtraBlock extraCC;

    BGSTextureSet();
};

static_assert(offsetof(BGSTextureSet, textures40) == 0x40, "layout");
static_assert(offsetof(BGSTextureSet, decalDataC0) == 0xC0, "layout");
static_assert(offsetof(BGSTextureSet, flagsC8) == 0xC8, "layout");
static_assert(offsetof(BGSTextureSet, extraCC) == 0xCC, "layout");
static_assert(sizeof(BGSTextureSet) == 0x130, "layout");
