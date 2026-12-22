// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1093350, Host1093350, Peer1093350, peer10, owner20, unk00, Callee1082620: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host1093350;

struct Peer1093350
{
    std::uint8_t unk00[0x20];
    Host1093350* owner20;
};
static_assert(offsetof(Peer1093350, owner20) == 0x20, "owner offset");

struct Host1093350
{
    std::uint8_t unk00[0x10];
    Peer1093350* peer10;
};
static_assert(offsetof(Host1093350, peer10) == 0x10, "peer offset");

void Callee1082620(Host1093350* a_host, bool a_enable);

// Updates a back-pointer on the linked peer when present and forwards to the callee.
void Function1093350(Host1093350* a_host, bool a_enable);
