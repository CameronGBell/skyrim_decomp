// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond70b10, Payload_d70b10, Msg_d70b10, Owner_d70b10, Send_d73df0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Payload_d70b10
{
    std::uint64_t value00;  // 00
    std::uint8_t flag08;    // 08
    std::uint8_t unk09[7];  // 09
};
static_assert(sizeof(Payload_d70b10) == 0x10, "Payload_d70b10 size");

struct Msg_d70b10
{
    std::uint32_t kind00;       // 00
    std::uint32_t unk04;        // 04
    Payload_d70b10 payload08;   // 08
};
static_assert(offsetof(Msg_d70b10, payload08) == 0x08, "payload08 offset");

struct Owner_d70b10
{
    std::uint8_t unk00[0x40];  // 00
    std::uint8_t sub40[0x08];  // 40
};
static_assert(offsetof(Owner_d70b10, sub40) == 0x40, "sub40 offset");

void Send_d73df0(void* a_sub, const Msg_d70b10* a_msg);  // external: 0xd73df0

void Functiond70b10(Owner_d70b10* a_owner, const Payload_d70b10* a_src);  // compared: 0xd70b10
