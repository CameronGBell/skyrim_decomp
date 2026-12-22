// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSAnimNotes, BSAnimNotes::dtor_deleting, NiRefObject: CRASHLOGGER_PDB(59818@2026.10.24)
// MemMgrf8ae70, g_memMgrf8ae70, g_memInitStatef8ae70, Initcde810, FreeMemcde6a0, ReleaseArray, AnimNoteItemf8ae70, ms_totalObjects, refCount, unk0C, items10, count18, unk1A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct MemMgrf8ae70
{
    void Initcde810(std::uint32_t* a_state);                  // external: 0xcde810
    void FreeMemcde6a0(void* a_ptr, bool a_aligned);          // external: 0xcde6a0

    // noexcept: the target's exception data has a terminate state covering this call.
    void ReleaseArray(void* a_ptr, std::uint32_t* a_state) noexcept
    {
        if (*a_state != 2u) {
            Initcde810(a_state);
        }
        FreeMemcde6a0(a_ptr, false);
    }
};

extern MemMgrf8ae70 g_memMgrf8ae70;       // external: 0x369a810
extern std::uint32_t g_memInitStatef8ae70;  // external: 0x369ac98

class AnimNoteItemf8ae70
{
public:
    virtual ~AnimNoteItemf8ae70();  // 00
};

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        // Atomically decrements the global live NiRefObject counter.
        _InterlockedDecrement(&ms_totalObjects);
    }

    static long ms_totalObjects;  // external: 0x331c620

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class BSAnimNotes : public NiRefObject
{
public:
    ~BSAnimNotes() override;  // compared: 0xf8ae70

    AnimNoteItemf8ae70** items10;  // 10
    std::uint16_t count18;         // 18
    std::uint8_t unk1A[0x6];       // 1A
};
static_assert(sizeof(BSAnimNotes) == 0x20, "BSAnimNotes size");
static_assert(offsetof(BSAnimNotes, items10) == 0x10, "BSAnimNotes::items10 offset");
static_assert(offsetof(BSAnimNotes, count18) == 0x18, "BSAnimNotes::count18 offset");
