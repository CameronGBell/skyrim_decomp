// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function7c6ef0, Target7c6ef0, Sink7c6ef0, Holder7c6ef0, FetchTarget7c6ef0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Target7c6ef0
{
    std::uint8_t unk00[0x518];  // +0x00
    std::uint8_t payload518;    // +0x518
};
static_assert(offsetof(Target7c6ef0, payload518) == 0x518, "Target7c6ef0::payload518 offset mismatch");

class Sink7c6ef0
{
public:
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual void Slot50();
    virtual void Slot58();
    virtual void Slot60();
    virtual void Slot68();
    virtual void Slot70();
    virtual void Slot78();
    virtual void OnEvent(const void* a_payload, void* a_sender);  // +0x80
};

struct Holder7c6ef0
{
    std::uint8_t unk00[0x38];  // +0x00
    Sink7c6ef0 sink38;         // +0x38
};
static_assert(offsetof(Holder7c6ef0, sink38) == 0x38, "Holder7c6ef0::sink38 offset mismatch");

Target7c6ef0* FetchTarget7c6ef0(void* a_sender);
void Function7c6ef0(void* a_sender, Holder7c6ef0* a_holder);  // compared: 0x7c6ef0
