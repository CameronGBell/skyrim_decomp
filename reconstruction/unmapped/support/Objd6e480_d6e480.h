// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations and names written for this unit
// SPDX-License-Identifier: CC0-1.0
// Objd6e480, Objd6e480::Functiond6e480: STANDIN GUESS(low)
// Listenerd6e480, Listenerd6e480::Unk_00, Listenerd6e480::Unk_01, Linksd6e480, Noded6e480, Objd6e480::GetEndLinks, unk00, unk10, next: STANDIN GUESS(low)
// BSEffectShaderProperty::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24); the recorded name, not used: the body clones nothing, it calls every node of a list
// Owner: unidentified, so the stand-in is named after its address.
#pragma once

#include <cstddef>
#include <cstdint>

class Objd6e480;
class Noded6e480;

// The interface each list node exposes to the list owner.
class Listenerd6e480
{
public:
    virtual void Unk_00();                                                              // 00
    virtual void Unk_01(Objd6e480* a_owner, std::uint32_t a_arg);  // 01
};

// The link fields of a list node; the owner holds one of these as the end marker.
class Linksd6e480
{
public:
    void*       unk00;  // 00
    Noded6e480* next;   // 08
};

class Noded6e480 :
    public Listenerd6e480,  // 00
    public Linksd6e480      // 08
{
};
static_assert(sizeof(Noded6e480) == 0x18, "Noded6e480 size");

// A partial view of the class that owns the list.
class Objd6e480
{
public:
    // Calls every node in the list with this owner.
    void Functiond6e480();  // compared: 0xd6e480

    // The link fields that close the list.
    inline Linksd6e480* GetEndLinks()
    {
        return &unk10;
    }

    std::uint8_t unk00[0x10];  // 00
    Linksd6e480  unk10;        // 10
};
static_assert(offsetof(Objd6e480, unk10) == 0x10, "unk10 sits at 0x10");
