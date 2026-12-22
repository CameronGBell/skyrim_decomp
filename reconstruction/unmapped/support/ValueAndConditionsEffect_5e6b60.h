// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// ValueAndConditionsEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// g_tlsMemTag, g_valueCondMemInit, ValueCondTagScope, savedTag, ValueCondMemManager, g_valueCondMemManager, Init, AcquireBlock, GetSingleton, ValueModifierBase, Create, unk08, conditionValue, unk9C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemTag;
extern std::uint32_t g_valueCondMemInit;

struct ValueCondTagScope
{
    explicit ValueCondTagScope(std::uint32_t a_tag)
        : savedTag(g_tlsMemTag)
    {
        g_tlsMemTag = a_tag;
    }

    ~ValueCondTagScope()
    {
        g_tlsMemTag = savedTag;
    }

    std::uint32_t savedTag;  // 0x00
};
static_assert(sizeof(ValueCondTagScope) == 0x04, "ValueCondTagScope size");

struct ValueCondMemManager
{
    void Init(std::uint32_t* a_initFlag);
    void* AcquireBlock(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

    static ValueCondMemManager* GetSingleton()
    {
        if (g_valueCondMemInit != 2) {
            g_valueCondMemManager.Init(&g_valueCondMemInit);
        }
        return &g_valueCondMemManager;
    }

    static ValueCondMemManager g_valueCondMemManager;
};

class ValueModifierBase
{
public:
    ValueModifierBase(void* a_caster, void* a_magicItem, void* a_effect);
    virtual ~ValueModifierBase();

    std::uint8_t unk08[0x90];  // 0x08
};
static_assert(sizeof(ValueModifierBase) == 0x98, "ValueModifierBase size");

class ValueAndConditionsEffect : public ValueModifierBase
{
public:
    static void* operator new(std::size_t a_size)
    {
        return ValueCondMemManager::GetSingleton()->AcquireBlock(a_size, 0, false);
    }

    ValueAndConditionsEffect(void* a_caster, void* a_magicItem, void* a_effect)
        : ValueModifierBase(a_caster, a_magicItem, a_effect)
        , conditionValue(-1)
    {
    }

    static ValueAndConditionsEffect* Create(void* a_caster, void* a_magicItem, void* a_effect);  // compared: 0x5e6b60

    std::int32_t conditionValue;  // 0x98
    std::uint32_t unk9C;          // 0x9C
};
static_assert(offsetof(ValueAndConditionsEffect, conditionValue) == 0x98, "conditionValue offset");
static_assert(sizeof(ValueAndConditionsEffect) == 0xA0, "ValueAndConditionsEffect size");
