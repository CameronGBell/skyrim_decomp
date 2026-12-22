// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function14c6590, Host14c6590, ptr18, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host14c6590
{
    std::uint8_t unk00[0x18];
    void* ptr18;
};
static_assert(offsetof(Host14c6590, ptr18) == 0x18, "ptr offset");

// Clears a pointer member to null and returns the host pointer.
Host14c6590* Function14c6590(Host14c6590* a_host);
