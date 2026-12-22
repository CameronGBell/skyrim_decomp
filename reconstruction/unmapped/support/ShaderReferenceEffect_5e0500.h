// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ShaderReferenceEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// ShaderReferenceEffect::sub_140560BA0: STANDIN GUESS(low)
// EffectController, ShaderTextureSlot, EffectShaderData, TextureHandle, HasEffectFlagBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class EffectController
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual bool GetDoParticles();  // slot 0x12 (offset 0x90)
};

struct ShaderTextureSlot
{
    std::uint8_t unk00[0x10];
};
static_assert(sizeof(ShaderTextureSlot) == 0x10, "ShaderTextureSlot size");

struct EffectShaderData
{
    std::uint8_t unk00[0x1B0];
    std::uint32_t flags1B0;
    std::uint8_t unk1B4[0x0C];
    ShaderTextureSlot tex1C0;
    ShaderTextureSlot tex1D0;
    ShaderTextureSlot tex1E0;
    ShaderTextureSlot tex1F0;
    ShaderTextureSlot tex200;
};
static_assert(offsetof(EffectShaderData, flags1B0) == 0x1B0, "EffectShaderData::flags1B0 offset");
static_assert(offsetof(EffectShaderData, tex1C0) == 0x1C0, "EffectShaderData::tex1C0 offset");
static_assert(offsetof(EffectShaderData, tex1D0) == 0x1D0, "EffectShaderData::tex1D0 offset");
static_assert(offsetof(EffectShaderData, tex1E0) == 0x1E0, "EffectShaderData::tex1E0 offset");
static_assert(offsetof(EffectShaderData, tex1F0) == 0x1F0, "EffectShaderData::tex1F0 offset");
static_assert(offsetof(EffectShaderData, tex200) == 0x200, "EffectShaderData::tex200 offset");

static inline bool HasEffectFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0u;
}

class ShaderReferenceEffect
{
public:
    void sub_140560BA0();  // compared: 0x5e0500
    void LoadShaderTexture(ShaderTextureSlot* a_source, void** a_dest);

    std::uint8_t unk00[0x30];
    EffectController* controller;
    std::uint8_t unk38[0x98];
    void* textureD0;
    void* textureD8;
    void* textureE0;
    void* textureE8;
    void* textureF0;
    std::uint8_t unkF8[0x10];
    EffectShaderData* shaderData;
};
static_assert(offsetof(ShaderReferenceEffect, controller) == 0x30, "ShaderReferenceEffect::controller offset");
static_assert(offsetof(ShaderReferenceEffect, textureD0) == 0xD0, "ShaderReferenceEffect::textureD0 offset");
static_assert(offsetof(ShaderReferenceEffect, textureD8) == 0xD8, "ShaderReferenceEffect::textureD8 offset");
static_assert(offsetof(ShaderReferenceEffect, textureE0) == 0xE0, "ShaderReferenceEffect::textureE0 offset");
static_assert(offsetof(ShaderReferenceEffect, textureE8) == 0xE8, "ShaderReferenceEffect::textureE8 offset");
static_assert(offsetof(ShaderReferenceEffect, textureF0) == 0xF0, "ShaderReferenceEffect::textureF0 offset");
static_assert(offsetof(ShaderReferenceEffect, shaderData) == 0x108, "ShaderReferenceEffect::shaderData offset");
