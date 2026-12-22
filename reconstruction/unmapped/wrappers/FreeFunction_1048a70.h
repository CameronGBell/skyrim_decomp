// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1048a70, Host1048a70, Interface1048a70, fallback_b0, primary_b8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interface1048a70
{
    virtual void Slot000();
};

struct Host1048a70
{
    std::uint8_t unk00[0xb0];
    Interface1048a70* fallback_b0;
    Interface1048a70* primary_b8;
};
static_assert(offsetof(Host1048a70, fallback_b0) == 0xb0, "fallback offset");
static_assert(offsetof(Host1048a70, primary_b8) == 0xb8, "primary offset");

// Invokes virtual slot 0 on the primary interface when non-null, otherwise on the fallback interface when non-null.
void Function1048a70(const Host1048a70* a_host);
