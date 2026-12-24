// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc8e090 (unmapped/support/Ownerc8e090_c8e090): source copied, names replaced by placeholders.
// Ownerc8f680, Ownerc8f680::Function, Ownerc8f680::Unk_01..Unk_06, Typec8f680, Typec8f680::Unk_01..Unk_07, Entryc8f680, unk00, unk08, entries, count, object, a_arg: GUESS(low); placeholder names
// Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, i: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: a polymorphic child; only the eighth table slot is called here.
class Typec8f680
{
public:
    virtual ~Typec8f680();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07(void* a_arg);  // 07
};

// guess: one slot of the child list; only the child pointer is used.
struct Entryc8f680
{
    std::uint64_t unk00;   // 00
    Typec8f680* object;    // 08
};
static_assert(sizeof(Entryc8f680) == 0x10, "Entryc8f680 size");

// guess: an owner with a list of children and a virtual destructor; the function sits at its
// eighth table slot.
class Ownerc8f680
{
public:
    virtual ~Ownerc8f680();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();

    // guess: calls the eighth slot of every child in the list with the argument, then deletes the owner itself.
    virtual void Function(void* a_arg);  // 07

    std::uint64_t unk08[2];  // 08
    Entryc8f680* entries;    // 18
    std::int32_t count;      // 20
};