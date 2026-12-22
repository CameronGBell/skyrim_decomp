// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// OfflineLoadOrder, OfflineLoadOrder::~OfflineLoadOrder, OfflineLoadOrderBase_15e0550, Entry_15e0550, Array_15e0550, Function15e6ae0, Function10bd30, Functionce0ed0, Function10bf00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void Function15e6ae0(void* a_ptr);
void Function10bd30(void* a_obj);
void Functionce0ed0(void* a_array);
void Function10bf00(void* a_array);

struct Entry_15e0550
{
    std::uint64_t unk00;  // 00
    void* obj08;          // 08
};
static_assert(sizeof(Entry_15e0550) == 0x10, "Entry_15e0550 size");
static_assert(offsetof(Entry_15e0550, obj08) == 0x08, "Entry_15e0550::obj08 offset");

struct Array_15e0550
{
    void Clear()
    {
        if (data != nullptr)
        {
            const std::uint32_t n = count;
            if (n != 0U)
            {
                void** cur = &data->obj08;
                std::size_t remaining = n;
                do
                {
                    if (*cur != nullptr)
                    {
                        Function10bd30(*cur);
                    }
                    cur += 2;
                    --remaining;
                } while (remaining != 0U);
            }
            Functionce0ed0(this);
            count = 0U;
        }
        Function10bf00(this);
    }

    Entry_15e0550* data;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t count;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(offsetof(Array_15e0550, count) == 0x10, "Array_15e0550::count offset");

struct OfflineLoadOrderBase_15e0550
{
    virtual ~OfflineLoadOrderBase_15e0550();

    std::uint8_t unk08[0x50];  // 08
};
static_assert(sizeof(OfflineLoadOrderBase_15e0550) == 0x58, "OfflineLoadOrderBase_15e0550 size");

class OfflineLoadOrder : public OfflineLoadOrderBase_15e0550
{
public:
    ~OfflineLoadOrder() override;  // compared: 0x15e0550 (stub named ctor; body tears down members and tail-calls base dtor)

    void* field58;             // 58
    std::uint8_t unk60[0x38];  // 60
    Array_15e0550 array98;     // 98
};
static_assert(offsetof(OfflineLoadOrder, field58) == 0x58, "field58 offset");
static_assert(offsetof(OfflineLoadOrder, array98) == 0x98, "array98 offset");
