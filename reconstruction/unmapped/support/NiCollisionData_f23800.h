// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiCollisionData, NiCollisionData::dtor_impl_140C95590: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCollisionObjectf23800, ChildSlot10f23800, ChildSlot00f23800, MemoryManagerStatef23800, g_memoryManagerf23800, g_memoryManagerInitStatef23800, EnsureMemoryManagerf23800, ReleaseMemoryBlockf23800, FreeManagedBufferf23800: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryManagerStatef23800
{
    std::uint8_t unk00;
};

extern MemoryManagerStatef23800 g_memoryManagerf23800;
extern std::uint32_t g_memoryManagerInitStatef23800;

void EnsureMemoryManagerf23800(MemoryManagerStatef23800* a_manager, std::uint32_t* a_state);
void ReleaseMemoryBlockf23800(MemoryManagerStatef23800* a_manager, void* a_ptr, bool a_aligned);

// noexcept: the target's exception data has a terminate state covering this call.
inline void FreeManagedBufferf23800(void* a_ptr) noexcept
{
    if (g_memoryManagerInitStatef23800 != 2u) {
        EnsureMemoryManagerf23800(&g_memoryManagerf23800, &g_memoryManagerInitStatef23800);
    }
    ReleaseMemoryBlockf23800(&g_memoryManagerf23800, a_ptr, false);
}

class ChildSlot10f23800
{
public:
    virtual void Slot00();
    virtual void Slot08();
    virtual ~ChildSlot10f23800();
};

class ChildSlot00f23800
{
public:
    virtual ~ChildSlot00f23800();
};

class NiCollisionObjectf23800
{
public:
    virtual ~NiCollisionObjectf23800();

    std::uint8_t unk08[0x30];  // +0x08
};
static_assert(sizeof(NiCollisionObjectf23800) == 0x38, "NiCollisionObjectf23800 size mismatch");

class NiCollisionData : public NiCollisionObjectf23800
{
public:
    ~NiCollisionData() override;  // compared: 0xf23800

    ChildSlot10f23800* field38;  // +0x38
    ChildSlot10f23800* field40;  // +0x40
    ChildSlot00f23800* field48;  // +0x48
    std::uint8_t unk50[0x10];    // +0x50
    void* field60;               // +0x60
    void* field68;               // +0x68
};
static_assert(offsetof(NiCollisionData, field38) == 0x38, "NiCollisionData::field38 offset mismatch");
static_assert(offsetof(NiCollisionData, field40) == 0x40, "NiCollisionData::field40 offset mismatch");
static_assert(offsetof(NiCollisionData, field48) == 0x48, "NiCollisionData::field48 offset mismatch");
static_assert(offsetof(NiCollisionData, field60) == 0x60, "NiCollisionData::field60 offset mismatch");
static_assert(offsetof(NiCollisionData, field68) == 0x68, "NiCollisionData::field68 offset mismatch");
