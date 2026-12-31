// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetSizeInBytes, hkVariantDataUtil, StoreInteger: GUESS(low); offsets and sizes are from the listing
// hkClassMember: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

class hkClassMember
{
public:
    std::int32_t GetSizeInBytes() const;  // callee at 0xab0ae0
};
class hkVariantDataUtil
{
public:
    static void StoreInteger(const hkClassMember& a_member, void* a_address, std::int32_t a_value);
};
