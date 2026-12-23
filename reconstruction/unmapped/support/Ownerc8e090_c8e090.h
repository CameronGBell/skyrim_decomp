// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerc8e090, Ownerc8e090::Function, Ownerc8e090::Unk_01..Unk_06, Typec8e090, Typec8e090::Unk_01..Unk_07, Entryc8e090, unk00, unk08, entries, count, object, a_arg: GUESS(low); placeholder names
// Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, i: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: a polymorphic child; only the eighth table slot is called here.
class Typec8e090
{
public:
    virtual ~Typec8e090();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07(void* a_arg);  // 07
};

// guess: one slot of the child list; only the child pointer is used.
struct Entryc8e090
{
    std::uint64_t unk00;   // 00
    Typec8e090* object;    // 08
};
static_assert(sizeof(Entryc8e090) == 0x10, "Entryc8e090 size");

// guess: an owner with a list of children and a virtual destructor; the function sits at its
// eighth table slot.
class Ownerc8e090
{
public:
    virtual ~Ownerc8e090();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();

    // guess: calls the eighth slot of every child in the list with the argument, then deletes the owner itself.
    virtual void Function(void* a_arg);  // 07

    std::uint64_t unk08[2];  // 08
    Entryc8e090* entries;    // 18
    std::int32_t count;      // 20
};