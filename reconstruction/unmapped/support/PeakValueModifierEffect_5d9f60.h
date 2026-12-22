// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PeakValueModifierEffect, PeakValueModifierEffect::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// g_tlsPad5d9f60, g_tlsContextSlot5d9f60, ScopedTlsContext5d9f60, MemoryManagerState5d9f60, g_memoryManager5d9f60, g_memoryManagerInitState5d9f60, EnsureMemoryManager5d9f60, AcquireMemoryBlock5d9f60, ValueModifierEffectBase5d9f60: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint8_t g_tlsPad5d9f60[0x768];
extern __declspec(thread) std::uint32_t g_tlsContextSlot5d9f60;

struct ScopedTlsContext5d9f60
{
    explicit ScopedTlsContext5d9f60(std::uint32_t a_value)
        : prev(g_tlsContextSlot5d9f60)
    {
        g_tlsContextSlot5d9f60 = a_value;
    }

    ~ScopedTlsContext5d9f60()
    {
        g_tlsContextSlot5d9f60 = prev;
    }

    std::uint32_t prev;
};

struct MemoryManagerState5d9f60
{
    std::uint8_t unk00;
};

extern MemoryManagerState5d9f60 g_memoryManager5d9f60;
extern std::uint32_t g_memoryManagerInitState5d9f60;

void EnsureMemoryManager5d9f60(MemoryManagerState5d9f60* a_manager, std::uint32_t* a_state);
void* AcquireMemoryBlock5d9f60(MemoryManagerState5d9f60* a_manager, std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

class ValueModifierEffectBase5d9f60
{
public:
    ValueModifierEffectBase5d9f60(void* a_caster, void* a_magicItem, void* a_effect);
    virtual ~ValueModifierEffectBase5d9f60();

    std::uint8_t unk08[0x90];  // +0x08
};
static_assert(sizeof(ValueModifierEffectBase5d9f60) == 0x98, "ValueModifierEffectBase5d9f60 size mismatch");

class PeakValueModifierEffect : public ValueModifierEffectBase5d9f60
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerInitState5d9f60 != 2u) {
            EnsureMemoryManager5d9f60(&g_memoryManager5d9f60, &g_memoryManagerInitState5d9f60);
        }
        return AcquireMemoryBlock5d9f60(&g_memoryManager5d9f60, a_size, 0u, false);
    }

    PeakValueModifierEffect(void* a_caster, void* a_magicItem, void* a_effect)
        : ValueModifierEffectBase5d9f60(a_caster, a_magicItem, a_effect),
          field98(nullptr)
    {
    }

    static PeakValueModifierEffect* Allocate(void* a_caster, void* a_magicItem, void* a_effect);  // compared: 0x5d9f60

    void* field98;  // +0x98
};
static_assert(offsetof(PeakValueModifierEffect, field98) == 0x98, "PeakValueModifierEffect::field98 offset mismatch");
static_assert(sizeof(PeakValueModifierEffect) == 0xA0, "PeakValueModifierEffect size mismatch");
