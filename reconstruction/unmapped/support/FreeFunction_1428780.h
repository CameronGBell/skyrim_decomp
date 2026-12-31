// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function1428780, Elem_1428780, InlineEntry_1428780, Obj_1428780, CopyRange_1428780, ThrowTooLong_1428780, Func_14261c0, g_alloc_1428780, g_free_1428780: GUESS(low); inferred from the pinned image listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Elem_1428780
{
    std::uint64_t first00;   // 00
    std::uint64_t second08;  // 08
};
static_assert(sizeof(Elem_1428780) == 0x10, "Elem_1428780 size");

struct InlineEntry_1428780
{
    Elem_1428780* ptr00;  // 00
    void (*fn08)();       // 08

    InlineEntry_1428780(Elem_1428780* a_ptr, void (*a_fn)()) : ptr00(a_ptr), fn08(a_fn) {}
};
static_assert(sizeof(InlineEntry_1428780) == 0x10, "InlineEntry_1428780 size");

struct Obj_1428780
{
    Elem_1428780*       begin00;         // 00
    Elem_1428780*       end08;           // 08
    Elem_1428780*       cap10;           // 10
    std::size_t         inlineCount18;   // 18
    InlineEntry_1428780 inlineArr20[1];  // 20

    void          ClearInline();                                                                            // external: 0x142b920
    void          DestroyRange(Elem_1428780* a_first, Elem_1428780* a_last);                                // external: 0x142b1b0
    void          Allocate(std::size_t a_count);                                                            // external: 0x142aef0
    Elem_1428780* UninitCopy(const Elem_1428780* a_first, const Elem_1428780* a_last, Elem_1428780* a_dst); // external: 0x1427cd0
};

void              CopyRange_1428780(const Elem_1428780* a_first, const Elem_1428780* a_last, Elem_1428780* a_dst);  // external: 0x14271d0
[[noreturn]] void ThrowTooLong_1428780();                                                                           // external: 0x142b870
void              Func_14261c0();                                                                                   // external: 0x14261c0

extern void* (*g_alloc_1428780)(std::size_t a_size);  // external: 0x3356368
extern void (*g_free_1428780)(void* a_ptr);           // external: 0x3356370

Obj_1428780* Function1428780(Obj_1428780* a_self, const Obj_1428780* a_other);
