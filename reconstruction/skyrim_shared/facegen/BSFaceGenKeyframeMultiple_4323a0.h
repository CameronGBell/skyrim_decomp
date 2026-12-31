// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenKeyframe, BSFaceGenKeyframeMultiple, BSFaceGenKeyframeMultiple::~BSFaceGenKeyframeMultiple, type, values, count, isUpdated: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// timer: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenKeyframeMultiple::SetCount, a_count, a_initToZero: GUESS(low); the method follows the class method at 0x4320b0 in the pinned image listing, which this unit does not compare
// g_memoryManager369a810, g_memoryManagerState369ac98, EnsurePoolReadycde810, FreeToPoolcde6a0, AllocateFromPoolcde250, ReleaseBlockToPool, bytes, i: GUESS(low) STANDIN; the allocator names follow BSFaceGenBaseMorphExtraData_438ea0.h and BSFaceGenKeyframeMultiple_431310.h
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

extern std::uint32_t g_memoryManagerState369ac98;
class MemoryManager;
extern MemoryManager g_memoryManager369a810;
void EnsurePoolReadycde810(void* a_pool, std::uint32_t* a_state);
void FreeToPoolcde6a0(void* a_pool, void* a_block, bool a_aligned);
void* AllocateFromPoolcde250(void* a_pool, std::size_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);

// Returns a block to the face generation pool, setting the pool up on first use.
// noexcept: the target's exception data has a terminate state covering this call
inline void ReleaseBlockToPool(void* a_block) noexcept
{
    if (g_memoryManagerState369ac98 != 2) {
        EnsurePoolReadycde810(&g_memoryManager369a810, &g_memoryManagerState369ac98);
    }
    FreeToPoolcde6a0(&g_memoryManager369a810, a_block, false);
}

class BSFaceGenKeyframe
{
public:
    virtual ~BSFaceGenKeyframe() {}  // 00; defined inline so the derived destructor inlines the base part

    std::uint32_t type;   // 08
    float timer;          // 0C
};

class BSFaceGenKeyframeMultiple : public BSFaceGenKeyframe
{
public:
    ~BSFaceGenKeyframeMultiple() override;  // 00

    // Sets the number of values, keeping the allocation in step.
    void SetCount(std::uint32_t a_count, bool a_initToZero)
    {
        if (a_count != count) {
            if (values != nullptr) {
                ReleaseBlockToPool(values);
                values = nullptr;
            }
            count = a_count;
            if (a_count != 0) {
                const std::size_t bytes = static_cast<std::size_t>(a_count) * sizeof(float);
                values = static_cast<float*>(AllocateFromPoolcde250(&g_memoryManager369a810, bytes, 0, false));
                if (values != nullptr) {
                    if (a_initToZero) {
                        for (std::uint32_t i = 0; i < count; ++i) {
                            values[i] = 0.0f;
                        }
                    } else {
                        for (std::uint32_t i = 0; i < count; ++i) {
                            values[i] = 3.402823466e+38f;
                        }
                    }
                }
            }
        } else if (!isUpdated && count != 0 && values != nullptr) {
            if (a_initToZero) {
                for (std::uint32_t i = 0; i < count; ++i) {
                    values[i] = 0.0f;
                }
            } else {
                for (std::uint32_t i = 0; i < count; ++i) {
                    values[i] = 3.402823466e+38f;
                }
            }
        }
        const float currentTimer = timer;
        isUpdated = (currentTimer == 0.0f) && a_initToZero;
    }

    float*        values;     // 10
    std::uint32_t count;      // 18
    bool          isUpdated;  // 1C
};
static_assert(sizeof(BSFaceGenKeyframeMultiple) == 0x20, "BSFaceGenKeyframeMultiple size");
static_assert(offsetof(BSFaceGenKeyframeMultiple, values) == 0x10, "BSFaceGenKeyframeMultiple::values offset");
static_assert(offsetof(BSFaceGenKeyframeMultiple, count) == 0x18, "BSFaceGenKeyframeMultiple::count offset");
static_assert(offsetof(BSFaceGenKeyframeMultiple, isUpdated) == 0x1C, "BSFaceGenKeyframeMultiple::isUpdated offset");
