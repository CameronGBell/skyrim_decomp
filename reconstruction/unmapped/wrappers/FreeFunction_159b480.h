// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function159b480, Host159b480, Payload159b480, data, f00, payload08, f20, f22: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Payload159b480
{
    std::uint64_t data[3];
};
static_assert(sizeof(Payload159b480) == 0x18, "payload size");

struct Host159b480
{
    void* f00;
    Payload159b480 payload08;
    std::uint16_t f20;
    std::uint16_t f22;
};
static_assert(offsetof(Host159b480, f20) == 0x20, "f20 offset");

// Moves a pointer out of a_srcPtr and copies the payload and two 16-bit fields into host.
Host159b480* Function159b480(Host159b480* a_host, const Payload159b480* a_payload, std::uint16_t a_v1, std::uint16_t a_v2, void** a_srcPtr);
