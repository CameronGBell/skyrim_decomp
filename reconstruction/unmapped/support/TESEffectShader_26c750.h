// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESEffectShader: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectShaderName26c750, EffectShaderData26c750, EffectShaderProp26c750, EffectShaderObject26c750, EffectShaderNode26c750, ClearNodeShader, ClearShaderData, AsNode, AsGeometry, skipFn, shaderData, data, name, children, childrenCount, shaderProp, unk00, unk08, unk18, unk120: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class EffectShaderName26c750
{
public:
    const char* data;  // 00
};
static_assert(sizeof(EffectShaderName26c750) == 0x08, "EffectShaderName26c750 size");

struct EffectShaderData26c750
{
    std::uint8_t unk00[0x08];                    // 00
    bool (*skipFn)(EffectShaderName26c750*);     // 08
};
static_assert(offsetof(EffectShaderData26c750, skipFn) == 0x08, "skipFn offset");

struct EffectShaderProp26c750
{
    std::uint8_t unk00[0x68];             // 00
    EffectShaderData26c750* shaderData;   // 68
};
static_assert(offsetof(EffectShaderProp26c750, shaderData) == 0x68, "shaderData offset");

void ClearShaderData(EffectShaderProp26c750* a_prop, void* a_data);

class EffectShaderNode26c750;

class EffectShaderObject26c750
{
public:
    virtual ~EffectShaderObject26c750();
    virtual void VSlot1();
    virtual void VSlot2();
    virtual EffectShaderNode26c750* AsNode();  // +0x18
    virtual void VSlot4();
    virtual void VSlot5();
    virtual void VSlot6();
    virtual void* AsGeometry();                // +0x38

    std::uint8_t unk08[0x08];              // 08
    EffectShaderName26c750 name;           // 10
    std::uint8_t unk18[0x110];             // 18
    EffectShaderProp26c750* shaderProp;    // 128
};
static_assert(offsetof(EffectShaderObject26c750, name) == 0x10, "EffectShaderObject26c750::name offset");
static_assert(offsetof(EffectShaderObject26c750, shaderProp) == 0x128, "EffectShaderObject26c750::shaderProp offset");

class EffectShaderNode26c750
{
public:
    std::uint8_t unk00[0x10];            // 00
    EffectShaderName26c750 name;         // 10
    std::uint8_t unk18[0x100];           // 18
    EffectShaderObject26c750** children; // 118
    std::uint16_t unk120;                // 120
    std::uint16_t childrenCount;         // 122
};
static_assert(offsetof(EffectShaderNode26c750, name) == 0x10, "EffectShaderNode26c750::name offset");
static_assert(offsetof(EffectShaderNode26c750, children) == 0x118, "EffectShaderNode26c750::children offset");
static_assert(offsetof(EffectShaderNode26c750, childrenCount) == 0x122, "EffectShaderNode26c750::childrenCount offset");

class TESEffectShader
{
public:
    void ClearNodeShader(EffectShaderObject26c750* a_object, EffectShaderData26c750* a_shaderData);  // compared: 0x26c750
};
