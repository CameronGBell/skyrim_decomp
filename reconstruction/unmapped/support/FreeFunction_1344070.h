// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1344070, Obj_1344070, Finalize_1344070: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_1344070 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual bool Start30();
    std::uint8_t unk08[0x200];
    long state208;
    std::uint8_t unk20c[0x2f90];
    std::uint32_t id319c;
};
static_assert(offsetof(Obj_1344070, state208) == 0x208, "Obj_1344070::state208 offset");
static_assert(offsetof(Obj_1344070, id319c) == 0x319c, "Obj_1344070::id319c offset");

void Finalize_1344070(Obj_1344070* a_obj);

void Function1344070(Obj_1344070* a_obj, std::uint32_t a_id);
