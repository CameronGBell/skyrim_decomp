// Source exposure: mixed (the pinned image listing; the allocator header on main, itself from the listing; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner12f7940, Owner12f7940::Function12f7940, Object12f7940, Object12f7940::Object12f7940, Object12f7940::Unk_00, Result12f7940, Result12f7940::Callee1385700, object, unk08, unk10, unk18, first, second: GUESS(low); placeholder names, no source for them
// g_allocator3356368, acquire, release, Allocator3356368: from unmapped/support/Allocator3356368.h (included by the .cpp), labelled there (included by the .cpp)
// a_arg1, a_arg2, a_arg3, a_fifth, a_first, a_fourth, a_second, a_third, memory, result: GUESS(low) STANDIN; placeholder names
// kObjectSize: GUESS(low); a named constant of a value the code uses
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a small heap object that remembers two values; it is polymorphic, and its slot 0 is a placeholder
// that is not reconstructed here.
class Object12f7940 {
public:
    // guess: remembers the two values.
    Object12f7940(void* a_first, void* a_second) : first(a_first), second(a_second) {}

    virtual void Unk_00();  // 00

    void* first;   // 08
    void* second;  // 10
};
static_assert(sizeof(Object12f7940) == 0x18, "Object12f7940 size");

// guess: the pair handed back to the caller: the heap object, two cleared fields and a value computed from three arguments.
struct Result12f7940 {
    Object12f7940* object;
    std::uint64_t unk08;
    std::int32_t unk10;
    std::uint64_t unk18;

    // guess: computes the value kept in unk18 from three arguments; not reconstructed here.
    std::uint64_t Callee1385700(void* a_arg1, std::int32_t a_arg2, void* a_arg3);
};
static_assert(offsetof(Result12f7940, unk18) == 0x18, "Result12f7940::unk18 offset");

// guess: a holder for one free function that builds a Result12f7940 around a new Object12f7940.
class Owner12f7940 {
public:
    // guess: creates the Object12f7940 from the first two arguments, clears the other fields of the result and
    // fills unk18 from the remaining arguments.
    static Result12f7940 Function12f7940(void* a_first, void* a_second, void* a_third, std::int32_t a_fourth, void* a_fifth);
};
