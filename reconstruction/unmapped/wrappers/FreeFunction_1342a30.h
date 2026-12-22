// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1342a30, Host1342a30, ptr21fd0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host1342a30
{
    std::uint8_t unk00[0x21fd0];
    void* ptr21fd0;
};
static_assert(offsetof(Host1342a30, ptr21fd0) == 0x21fd0, "ptr offset");

// Returns a pointer member from the host.
void* Function1342a30(const Host1342a30* a_host);
