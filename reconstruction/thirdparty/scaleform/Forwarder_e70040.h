// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Forwarder_e70040, Target_e6e460, Functione70040, Functione6e460, target, a_value: GUESS(low) STANDIN; the original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Target_e6e460
{
public:
    void Functione6e460(std::uint64_t a_value);  // callee at 0xe6e460
};

class Forwarder_e70040
{
public:
    virtual ~Forwarder_e70040();                          // 00
    virtual void Functione70040(std::uint64_t a_value);  // 01, compared: 0xe70040

    Target_e6e460* target;  // 08
};
static_assert(offsetof(Forwarder_e70040, target) == 0x8, "Forwarder_e70040::target offset");
