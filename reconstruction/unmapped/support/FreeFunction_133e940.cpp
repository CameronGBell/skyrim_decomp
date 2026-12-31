// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x133e940 Function133e940
// Adapted bodies: none.
#include "FreeFunction_133e940.h"

// Hashes the input buffer and returns the resulting digest string.
OutText_133e940 Function133e940(const void* a_data, std::size_t a_size, std::uint32_t a_mode)
{
    Md5Digest_133e940 digest;
    digest.Update(a_data, a_size);
    digest.Finish(a_mode);
    return OutText_133e940(digest.text.Get());
}
