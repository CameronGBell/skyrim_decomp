// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function10df580, Host10df580, Peer10df580, peer10, owner90, unk00, Callee1082620: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host10df580;

struct Peer10df580
{
    std::uint8_t unk00[0x90];
    Host10df580* owner90;
};
static_assert(offsetof(Peer10df580, owner90) == 0x90, "owner offset");

struct Host10df580
{
    std::uint8_t unk00[0x10];
    Peer10df580* peer10;
};
static_assert(offsetof(Host10df580, peer10) == 0x10, "peer offset");

void Callee1082620(Host10df580* a_host, bool a_enable);

// Updates a back-pointer on the linked peer when present and forwards to the callee.
void Function10df580(Host10df580* a_host, bool a_enable);
