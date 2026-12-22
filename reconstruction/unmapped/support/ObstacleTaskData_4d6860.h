// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// ObstacleTaskData, ObstacleTaskData::~ObstacleTaskData: CRASHLOGGER_PDB(59818@2026.10.24)
// RefBase_4d6860, RefPtr_4d6860, Field40_4d6860, Field50_4d6860, ObstacleTaskDataBase_4d6860, Function4d67d0, Function4d6960, Functionce0ca0, Functionce0f30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

void Function4d67d0(void* a_field) noexcept;
void Function4d6960(void* a_field, std::uint8_t a_flag);
void Functionce0ca0(void* a_field) noexcept;
void Functionce0f30(void* a_field) noexcept;

struct RefBase_4d6860
{
    virtual void Release(std::uint32_t a_flags) noexcept;  // 00

    long refCount;  // 08
};
static_assert(offsetof(RefBase_4d6860, refCount) == 0x08, "RefBase_4d6860::refCount offset");

struct RefPtr_4d6860
{
    ~RefPtr_4d6860()
    {
        RefBase_4d6860* p = ptr;
        if (p != nullptr)
        {
            // Decrement reference count atomically and destroy on last reference.
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1)
            {
                p->Release(1U);
            }
        }
    }

    RefBase_4d6860* ptr;  // 00
};
static_assert(sizeof(RefPtr_4d6860) == 0x08, "RefPtr_4d6860 size");

struct Field40_4d6860
{
    ~Field40_4d6860()
    {
        Functionce0f30(this);
    }

    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(Field40_4d6860) == 0x10, "Field40_4d6860 size");

struct Field50_4d6860
{
    ~Field50_4d6860()
    {
        Functionce0ca0(this);
    }

    std::uint8_t unk00[0x08];  // 00
};
static_assert(sizeof(Field50_4d6860) == 0x08, "Field50_4d6860 size");

struct ObstacleTaskDataBase_4d6860
{
    virtual ~ObstacleTaskDataBase_4d6860();

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(ObstacleTaskDataBase_4d6860) == 0x30, "ObstacleTaskDataBase_4d6860 size");

class ObstacleTaskData : public ObstacleTaskDataBase_4d6860
{
public:
    ~ObstacleTaskData() override;  // compared: 0x4d6860 (deleting dtor)

    RefPtr_4d6860 ref30;       // 30
    RefPtr_4d6860 ref38;       // 38
    Field40_4d6860 field40;    // 40
    Field50_4d6860 field50;    // 50
    std::uint8_t field58[0x38];// 58
};
static_assert(offsetof(ObstacleTaskData, ref30) == 0x30, "ref30 offset");
static_assert(offsetof(ObstacleTaskData, ref38) == 0x38, "ref38 offset");
static_assert(offsetof(ObstacleTaskData, field40) == 0x40, "field40 offset");
static_assert(offsetof(ObstacleTaskData, field50) == 0x50, "field50 offset");
static_assert(offsetof(ObstacleTaskData, field58) == 0x58, "field58 offset");
static_assert(sizeof(ObstacleTaskData) == 0x90, "ObstacleTaskData size");
