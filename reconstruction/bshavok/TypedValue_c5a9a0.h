// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DataHandle, low, high, TypedValue, GetHandle: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct DataHandle
{
    std::uint64_t low;   // 00
    std::uint64_t high;  // 08
};
struct TypedValue
{
    bool operator==(const TypedValue& a_other) const;
    void GetHandle(DataHandle& a_out) const;  // callee at 0xc5adb0
};
