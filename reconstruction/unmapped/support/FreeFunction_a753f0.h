// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona753f0, Streama753f0, configurea753f0, refresha753f0, reserved, handle, stream, buffer, size, mode: GUESS(low)
#pragma once

#include <cstdint>

struct Streama753f0
{
    std::uint8_t reserved[128];
    void* handle;
};

extern "C" int (*configurea753f0)(void*, char*, int, std::uint64_t);
extern "C" void refresha753f0(Streama753f0*, void*, int);

Streama753f0* Functiona753f0(Streama753f0* stream, char* buffer, std::uint64_t size);
