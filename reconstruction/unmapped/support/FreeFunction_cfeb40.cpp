// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfeb40 Functioncfeb40
// Adapted bodies: none.
#include "FreeFunction_cfeb40.h"

// Cache successful size validation in the high bit of the stored size.
std::uint64_t Functioncfeb40(const std::uintptr_t* handle)
{
    constexpr std::uint64_t verified = 1ULL << 63;
    auto* record = reinterpret_cast<Recordcfeb40*>(*handle & ~std::uintptr_t{3});
    const auto tagged = record->taggedSize;
    const auto size = tagged & ~verified;
    if (tagged & verified) {
        return size;
    }
    const auto measured = Measurecfeb40(record->payload, size);
    if (measured == size) {
        record->taggedSize |= verified;
    }
    return measured;
}
