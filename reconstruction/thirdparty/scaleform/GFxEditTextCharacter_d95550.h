// Source exposure: mixed (the pinned image listing; through the included headers: CrashLogger PDB names, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxEditTextCharacter_d95550: STANDIN GUESS(low); the class GFxEditTextCharacter, partial view
// NotifyChanged: GUESS(low); the name the merged GFxEditTextCharacter_d90240.h gives the function
// CharacterBased95550, Characterd0bc90, GetEnvironment, controllerIndex, kNoController, g_text1a302f8, unk008, unkB0: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B: GUESS(low)
// Environmentd85f20, IntegerValued85c70, Stringd85f20, GASValuecf69d0, GASObjectInterface: from MovieClipLoaderd85f20.h and the headers it includes, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "MovieClipLoaderd85f20.h"

extern const char g_text1a302f8[];  // data at 0x1a302f8, 9 characters

// What everything on the stage has in common. Partial view: the slots after the last one are left out.
class CharacterBased95550
{
public:
    virtual void Slot00();                      // 00
    virtual void Slot01();                      // 01
    virtual void Slot02();                      // 02
    virtual void Slot03();                      // 03
    virtual void Slot04();                      // 04
    virtual void Slot05();                      // 05
    virtual void Slot06();                      // 06
    virtual void Slot07();                      // 07
    virtual void Slot08();                      // 08
    virtual void Slot09();                      // 09
    virtual void Slot0A();                      // 0A
    virtual void Slot0B();                      // 0B
    virtual void Slot0C();                      // 0C
    virtual void Slot0D();                      // 0D
    virtual void Slot0E();                      // 0E
    virtual void Slot0F();                      // 0F
    virtual void Slot10();                      // 10
    virtual void Slot11();                      // 11
    virtual void Slot12();                      // 12
    virtual void Slot13();                      // 13
    virtual void Slot14();                      // 14
    virtual void Slot15();                      // 15
    virtual void Slot16();                      // 16
    virtual void Slot17();                      // 17
    virtual void Slot18();                      // 18
    virtual void Slot19();                      // 19
    virtual void Slot1A();                      // 1A
    virtual void Slot1B();                      // 1B
    virtual Environmentd85f20* GetEnvironment();  // 1C

    std::uint64_t unk008[0x12];  // 08
};
static_assert(sizeof(CharacterBased95550) == 0x98, "CharacterBased95550 size");

// Something on the stage that scripts can use as an object.
class Characterd0bc90 :
    public CharacterBased95550,  // 00
    public GASObjectInterface    // 98
{
};

// An editable text field.
class GFxEditTextCharacter_d95550 : public Characterd0bc90
{
public:
    static constexpr std::int32_t kNoController = -1;

    // Tells the listeners of the field that its text has changed.
    void NotifyChanged();  // compared: 0xd95550

    std::uint8_t unkB0[0x1B0 - sizeof(Characterd0bc90)];
    std::int32_t controllerIndex;  // 1B0
};
static_assert(offsetof(GFxEditTextCharacter_d95550, controllerIndex) == 0x1B0, "GFxEditTextCharacter_d95550::controllerIndex offset");
