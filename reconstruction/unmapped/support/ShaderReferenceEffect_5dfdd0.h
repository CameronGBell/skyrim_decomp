// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// ShaderReferenceEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// ShaderTarget, Pop, GetTarget3D, RestoreShader, RefreshShader, TestEffectBit, effectArgE0, effectArgE8, effectArgF0, shaderTarget, effectData, elapsedState, effectFlags, pushCount: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestEffectBit(std::uint32_t a_flags, std::uint32_t a_bit) {
    return ((a_flags >> a_bit) & 1u) != 0u;
}

struct ShaderTarget {
    void RestoreShader(void* a_data, void* a_target3D, void* a_arg3, void* a_arg4, void* a_arg5);
    void RefreshShader(void* a_target3D, void* a_data, bool a_flag);
};

class ShaderReferenceEffect {
public:
    virtual ~ShaderReferenceEffect();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void VFunc27();
    virtual void VFunc28();
    virtual void VFunc29();
    virtual void VFunc2A();
    virtual void VFunc2B();
    virtual void VFunc2C();
    virtual void VFunc2D();
    virtual void VFunc2E();
    virtual void VFunc2F();
    virtual void VFunc30();
    virtual void VFunc31();
    virtual void VFunc32();
    virtual void VFunc33();
    virtual void VFunc34();
    virtual void VFunc35();
    virtual void VFunc36();
    virtual void VFunc37();
    virtual void VFunc38();
    virtual void VFunc39();
    virtual void VFunc3A();
    virtual void VFunc3B();
    virtual void* GetTarget3D();

    void Pop();

    std::uint8_t unk08[0xD8];
    void* effectArgE0;
    void* effectArgE8;
    void* effectArgF0;
    std::uint8_t unkF8[0x10];
    ShaderTarget* shaderTarget;
    void* effectData;
    std::uint8_t unk118[0x14];
    std::uint32_t elapsedState;
    std::uint32_t effectFlags;
    std::uint32_t pushCount;
};
static_assert(offsetof(ShaderReferenceEffect, effectArgE0) == 0xE0, "effectArgE0 offset mismatch");
static_assert(offsetof(ShaderReferenceEffect, effectArgE8) == 0xE8, "effectArgE8 offset mismatch");
static_assert(offsetof(ShaderReferenceEffect, effectArgF0) == 0xF0, "effectArgF0 offset mismatch");
static_assert(offsetof(ShaderReferenceEffect, shaderTarget) == 0x108, "shaderTarget offset mismatch");
static_assert(offsetof(ShaderReferenceEffect, effectData) == 0x110, "effectData offset mismatch");
static_assert(offsetof(ShaderReferenceEffect, elapsedState) == 0x12C, "elapsedState offset mismatch");
static_assert(offsetof(ShaderReferenceEffect, effectFlags) == 0x130, "effectFlags offset mismatch");
static_assert(offsetof(ShaderReferenceEffect, pushCount) == 0x134, "pushCount offset mismatch");
