// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionff3e70, Hostff3e70, Calleeff3e70, unk00, sub18: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostff3e70
{
    std::uint8_t unk00[0x18];
    std::uint8_t sub18;
};
static_assert(offsetof(Hostff3e70, sub18) == 0x18, "sub18 offset");

void Calleeff3e70(void* a_arg, void** a_subPtr);

// Passes a_arg and the address of a local pointer to &host->sub18 to the helper.
void Functionff3e70(Hostff3e70* a_host, void* a_arg);
