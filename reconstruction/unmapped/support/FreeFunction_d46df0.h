// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TargetObject_d46df0, Command_d46df0, Functiond46df0, IsUnloaded, VFunc00, VFunc01, VFunc02, VFunc03, VFunc04, VFunc05, VFunc06, VFunc07, VFunc08, VFunc09, VFunc0A, VFunc0B, VFunc0C, VFunc0D, VFunc0E, VFunc0F, VFunc10, VFunc11, VFunc12, VFunc13, VFunc14, VFunc15, VFunc16, VFunc17, VFunc18, VFunc19, VFunc1A, VFunc1B, VFunc1C, VFunc1D, VFunc1E, VFunc1F, VFunc20, VFunc21, VFunc22, VFunc23, VFunc24, VFunc25, VFunc26, VFunc27, VFunc28, VFunc29, VFunc2A, VFunc2B, VFunc2C, VFunc2D, VFunc2E, VFunc2F, VFunc30, VFunc31, VFunc32, VFunc33, VFunc34, VFunc35, VFunc36, VFunc37, VFunc38, VFunc39, VFunc3A, VFunc3B, VFunc3C, VFunc3D, VFunc3E, VFunc3F, VFunc40, VFunc41, VFunc42, VFunc43, VFunc44, VFunc45, VFunc46, VFunc47, VFunc48, VFunc49, VFunc4A, VFunc4B, VFunc4C, VFunc4D, VFunc4E, VFunc4F, VFunc50, VFunc51, VFunc52, Dispatch1, Dispatch2, Dispatch3, Dispatch4, kind, target, arg18, arg20, arg30, arg48, arg50, flags, unk00, unk08, a_self, a_arg0, a_arg1: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TargetObject_d46df0
{
public:
    virtual void VFunc00() = 0;
    virtual void VFunc01() = 0;
    virtual void VFunc02() = 0;
    virtual void VFunc03() = 0;
    virtual void VFunc04() = 0;
    virtual void VFunc05() = 0;
    virtual void VFunc06() = 0;
    virtual void VFunc07() = 0;
    virtual void VFunc08() = 0;
    virtual void VFunc09() = 0;
    virtual void VFunc0A() = 0;
    virtual void VFunc0B() = 0;
    virtual void VFunc0C() = 0;
    virtual void VFunc0D() = 0;
    virtual void VFunc0E() = 0;
    virtual void VFunc0F() = 0;
    virtual void VFunc10() = 0;
    virtual void VFunc11() = 0;
    virtual void VFunc12() = 0;
    virtual void VFunc13() = 0;
    virtual void VFunc14() = 0;
    virtual void VFunc15() = 0;
    virtual void VFunc16() = 0;
    virtual void VFunc17() = 0;
    virtual void VFunc18() = 0;
    virtual void VFunc19() = 0;
    virtual void VFunc1A() = 0;
    virtual void VFunc1B() = 0;
    virtual void VFunc1C() = 0;
    virtual void VFunc1D() = 0;
    virtual void VFunc1E() = 0;
    virtual void VFunc1F() = 0;
    virtual void VFunc20() = 0;
    virtual void VFunc21() = 0;
    virtual void VFunc22() = 0;
    virtual void VFunc23() = 0;
    virtual void VFunc24() = 0;
    virtual void VFunc25() = 0;
    virtual void VFunc26() = 0;
    virtual void VFunc27() = 0;
    virtual void VFunc28() = 0;
    virtual void VFunc29() = 0;
    virtual void VFunc2A() = 0;
    virtual void VFunc2B() = 0;
    virtual void VFunc2C() = 0;
    virtual void VFunc2D() = 0;
    virtual void VFunc2E() = 0;
    virtual void VFunc2F() = 0;
    virtual void VFunc30() = 0;
    virtual void VFunc31() = 0;
    virtual void VFunc32() = 0;
    virtual void VFunc33() = 0;
    virtual void VFunc34() = 0;
    virtual void VFunc35() = 0;
    virtual void VFunc36() = 0;
    virtual void VFunc37() = 0;
    virtual void VFunc38() = 0;
    virtual void VFunc39() = 0;
    virtual void VFunc3A() = 0;
    virtual void VFunc3B() = 0;
    virtual void VFunc3C() = 0;
    virtual void VFunc3D() = 0;
    virtual void VFunc3E() = 0;
    virtual void VFunc3F() = 0;
    virtual void VFunc40() = 0;
    virtual void VFunc41() = 0;
    virtual void VFunc42() = 0;
    virtual void VFunc43() = 0;
    virtual void VFunc44() = 0;
    virtual void VFunc45() = 0;
    virtual void VFunc46() = 0;
    virtual void VFunc47() = 0;
    virtual void VFunc48() = 0;
    virtual void VFunc49() = 0;
    virtual void VFunc4A() = 0;
    virtual void VFunc4B() = 0;
    virtual void VFunc4C() = 0;
    virtual void VFunc4D() = 0;
    virtual void VFunc4E() = 0;
    virtual void VFunc4F() = 0;
    virtual void VFunc50() = 0;
    virtual void VFunc51() = 0;
    virtual void VFunc52() = 0;
    virtual void Dispatch1(void* a_arg0) = 0;                // slot 0x53 (0x298)
    virtual void Dispatch2(void* a_arg0) = 0;                // slot 0x54 (0x2A0)
    virtual void Dispatch3(void* a_arg0, void* a_arg1) = 0;  // slot 0x55 (0x2A8)
    virtual void Dispatch4(void* a_arg0, void* a_arg1) = 0;  // slot 0x56 (0x2B0)

    // Returns whether flag bit 4 is set on the target object.
    bool IsUnloaded() const { return (flags >> 4) & 1; }

    std::uint8_t  unk08[0x8E];  // 08
    std::uint16_t flags;        // 96
};
static_assert(offsetof(TargetObject_d46df0, flags) == 0x96, "TargetObject_d46df0::flags offset");

struct Command_d46df0
{
    std::uint64_t      unk00;        // 00
    std::uint32_t      kind;         // 08
    TargetObject_d46df0* target;     // 10
    void*              arg18;        // 18
    std::uint8_t       arg20[0x10];  // 20
    std::uint8_t       arg30[0x18];  // 30
    void*              arg48;        // 48
    std::uint8_t       arg50[0x10];  // 50
};
static_assert(offsetof(Command_d46df0, kind) == 0x08, "Command_d46df0::kind offset");
static_assert(offsetof(Command_d46df0, target) == 0x10, "Command_d46df0::target offset");
static_assert(offsetof(Command_d46df0, arg48) == 0x48, "Command_d46df0::arg48 offset");
static_assert(offsetof(Command_d46df0, arg50) == 0x50, "Command_d46df0::arg50 offset");

// Dispatches a deferred command to its target object unless the target has flag bit 4 set.
void Functiond46df0(Command_d46df0* a_self);  // compared: 0xd46df0
