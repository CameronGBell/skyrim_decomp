// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1190100, Handler_1190100, Obj_1190100: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Handler_1190100 {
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
    virtual void Notify58(void* a_item, std::uint32_t a_arg2, std::uint32_t a_arg3);
};

struct Obj_1190100 {
    std::uint8_t unk00[0xcc];
    std::int32_t current_cc;
    std::uint8_t unk_d0[0x78];
    void* items148[12];
    std::uint8_t unk1a8[0x2f0];
    Handler_1190100* handler498;
    std::uint8_t unk4a0[0x178];
    void* flag618;
};
static_assert(offsetof(Obj_1190100, current_cc) == 0xcc, "Obj_1190100::current_cc offset");
static_assert(offsetof(Obj_1190100, items148) == 0x148, "Obj_1190100::items148 offset");
static_assert(offsetof(Obj_1190100, handler498) == 0x498, "Obj_1190100::handler498 offset");
static_assert(offsetof(Obj_1190100, flag618) == 0x618, "Obj_1190100::flag618 offset");

void Function1190100(Obj_1190100* a_obj, std::int32_t a_index);
