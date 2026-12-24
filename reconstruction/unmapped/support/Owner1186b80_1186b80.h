// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1186b80, Owner1186b80::Owner1186b80, Owner1186b80::first, Owner1186b80::host, Owner1186b80::second: GUESS(low); the owner is a placeholder class
// Part1186b80, Host1186b80, Host1186b80::part630, Host1186b80::unk00, Base11a3d10, Base11a3d10::unk08, Base11a3d10::Unk_00: GUESS(low); base and host are partial views, only what the code uses is declared
// ClearedPair1186b80, ClearedPair1186b80::ClearedPair1186b80, ClearedPair1186b80::unk00, ClearedPair1186b80::unk08: GUESS(low); two pointers that start out cleared
// a_host, a_part: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// Sub-object of the host that the base constructor receives; nothing in it is touched here.
struct Part1186b80
{
};

// Partial view of the host: only the sub-object that is passed on is declared; the words before it are untouched.
struct Host1186b80
{
    std::uint64_t unk00[0xC6];  // 000
    Part1186b80   part630;      // 630
};

// Base of the owner, constructed from a sub-object of the host.
class Base11a3d10
{
public:
    // Not reconstructed here; guess: sets up the base from the host's sub-object.
    explicit Base11a3d10(Part1186b80* a_part);  // callee 0x11a3d10

    // Placeholder slot; the table of the owner keeps the slot of the base.
    virtual void Unk_00();

    std::uint64_t unk08[6];  // 08
};

// Two pointers that start out cleared.
struct ClearedPair1186b80
{
    // Clears both pointers.
    ClearedPair1186b80() :
        unk00(nullptr),
        unk08(nullptr)
    {
    }

    void* unk00;  // 00
    void* unk08;  // 08
};

class Owner1186b80 : public Base11a3d10
{
public:
    // Builds the base from the host's sub-object, clears the two pointers after it, keeps the host and clears the two pointers after that.
    explicit Owner1186b80(Host1186b80* a_host);  // compared: 0x1186b80

    ClearedPair1186b80 first;   // 38
    Host1186b80*       host;    // 48
    ClearedPair1186b80 second;  // 50
};

static_assert(sizeof(Base11a3d10) == 0x38, "Base11a3d10 size");
static_assert(offsetof(Owner1186b80, host) == 0x48, "Owner1186b80::host offset");
