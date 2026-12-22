// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function65a210, Host65a210, Mgr65a210, Callee65a210, unk00, f16, f100, g_flagA_65a210, g_flagB_65a210, g_mgr_65a210, g_val_65a210: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host65a210
{
    std::uint8_t unk00[0x16];
    std::uint8_t f16;
};
static_assert(offsetof(Host65a210, f16) == 0x16, "f16 offset");

struct Mgr65a210
{
    std::uint8_t unk00[0x100];
    void* f100;
};
static_assert(offsetof(Mgr65a210, f100) == 0x100, "f100 offset");

extern std::uint8_t g_flagA_65a210;
extern std::uint8_t g_flagB_65a210;
extern Mgr65a210* g_mgr_65a210;
extern float g_val_65a210;
void Callee65a210(void* a_target, float a_val);

// Calls the target helper with the global float when state flags permit and mgr->f100 is non-null.
void Function65a210(const Host65a210* a_host);
