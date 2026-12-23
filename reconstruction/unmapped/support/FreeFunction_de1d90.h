// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionde1d90, Basede1d90, IfaceBde1d90, Derivedde1d90, Basede1d90::Slot00, IfaceBde1d90::SlotB00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Basede1d90
{
public:
    virtual void Slot00();  // 00

    Basede1d90(std::uint64_t a_arg, std::uint32_t a_flag1, std::uint32_t a_flag2);  // external: 0xddd540

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Basede1d90) == 0x20, "Basede1d90 size");

class IfaceBde1d90
{
public:
    virtual void SlotB00();  // 00
};

class Derivedde1d90 : public Basede1d90, public IfaceBde1d90
{
public:
    explicit Derivedde1d90(std::uint64_t a_arg)
        : Basede1d90(a_arg, 1u, 1u)
    {}

    void Slot00() override;   // 00
    void SlotB00() override;  // 20
};
static_assert(offsetof(Derivedde1d90, unk08) == 0x08, "Derivedde1d90::unk08 offset");

Derivedde1d90* Functionde1d90(Derivedde1d90* a_obj, std::uint64_t a_arg);  // compared: 0xde1d90
