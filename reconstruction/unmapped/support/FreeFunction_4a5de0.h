// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FreeFunction_4a5de0, Function4a5de0, Handle_4a5de0, Target_4a5de0, g_nullHandle_4a5de0, GetHandle, GetPtr1, GetId2, GetId4, GetPtr3, value, kind00, handle08, id08, ptr08, extra10, a_lhs, a_rhs, a_other: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Handle_4a5de0
{
    bool operator!=(Handle_4a5de0 a_other) const { return value != a_other.value; }

    std::uint32_t value;  // 00
};
static_assert(sizeof(Handle_4a5de0) == 0x04, "Handle_4a5de0 size");

extern Handle_4a5de0 g_nullHandle_4a5de0;  // 0x219e55c

struct Target_4a5de0
{
    Handle_4a5de0 GetHandle() const
    {
        if (kind00 == 0u) {
            return handle08;
        }
        return g_nullHandle_4a5de0;
    }
    void*         GetPtr1() const { return kind00 == 1u ? ptr08 : nullptr; }
    std::uint32_t GetId2() const { return kind00 == 2u ? id08 : 0u; }
    std::uint32_t GetId4() const { return kind00 == 4u ? id08 : 0xFFFFFFFFu; }
    void*         GetPtr3() const { return kind00 == 3u ? ptr08 : nullptr; }

    std::uint8_t kind00;  // 00
    union
    {
        Handle_4a5de0 handle08;  // 08
        std::uint32_t id08;      // 08
        void*         ptr08;     // 08
    };
    std::uint32_t extra10;  // 10
};
static_assert(offsetof(Target_4a5de0, handle08) == 0x08, "Target_4a5de0::handle08 offset");
static_assert(offsetof(Target_4a5de0, extra10) == 0x10, "Target_4a5de0::extra10 offset");

bool Function4a5de0(const Target_4a5de0* a_lhs, const Target_4a5de0* a_rhs);
