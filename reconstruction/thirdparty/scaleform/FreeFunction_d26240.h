// Source exposure: mixed (community declarations; CrashLogger PDB names and sibling symbol-file names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the bodies listed under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CollectedPtr::~CollectedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77 (MIT), through thirdparty/scaleform/GASFnCall_d0c840.h
// GFxASCharacter, GFxMovieRoot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views up to the slots that are called
// GFxASCharacter::GetMovieRoot: GUESS(low)
// Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F, Unk20, Unk21, Unk22, Unk23, Unk24, Unk25, Unk26, Unk27, Unk28, Unk29, Unk2A, Unk2B, Unk2C, Unk2D, Unk2E, Unk2F, Unk30, unk08: GUESS(low)
// viewportWidth, viewportHeight, viewportX, viewportY: GUESS(low); named as in thirdparty/scaleform/GFxMovieRoot.h
// Function31, ToViewportX, ToViewportY, Functiond26240, a_point, a_x, a_y, a_unk, a_call: GUESS(low)
// Text_1a28fc0, Text_1a28fc4, Text_1a28fc8: GUESS(low); the first two as in thirdparty/scaleform/GASRectangleProto_da5ec0.h
// GPoint3F_d02450: from thirdparty/scaleform/GPoint3F_d02450.h, labelled there; the script classes: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASFnCall_d0c840.h"
#include "GPoint3F_d02450.h"

// A movie clip, up to the slot that gives its movie.
class GFxASCharacter
{
public:
    virtual ~GFxASCharacter();             // 00
    virtual void Unk01();                  // 01
    virtual void Unk02();                  // 02
    virtual void Unk03();                  // 03
    virtual void Unk04();                  // 04
    virtual void Unk05();                  // 05
    virtual void Unk06();                  // 06
    virtual void Unk07();                  // 07
    virtual void Unk08();                  // 08
    virtual void Unk09();                  // 09
    virtual void Unk0A();                  // 0A
    virtual void Unk0B();                  // 0B
    virtual void Unk0C();                  // 0C
    virtual void Unk0D();                  // 0D
    virtual void Unk0E();                  // 0E
    virtual void Unk0F();                  // 0F
    virtual void Unk10();                  // 10
    virtual void Unk11();                  // 11
    virtual void Unk12();                  // 12
    virtual void Unk13();                  // 13
    virtual void Unk14();                  // 14
    virtual GFxMovieRoot* GetMovieRoot();  // 15
};

// The movie, up to the slot that is called here and the viewport.
class GFxMovieRoot
{
public:
    virtual ~GFxMovieRoot();  // 00
    virtual void Unk01();     // 01
    virtual void Unk02();     // 02
    virtual void Unk03();     // 03
    virtual void Unk04();     // 04
    virtual void Unk05();     // 05
    virtual void Unk06();     // 06
    virtual void Unk07();     // 07
    virtual void Unk08();     // 08
    virtual void Unk09();     // 09
    virtual void Unk0A();     // 0A
    virtual void Unk0B();     // 0B
    virtual void Unk0C();     // 0C
    virtual void Unk0D();     // 0D
    virtual void Unk0E();     // 0E
    virtual void Unk0F();     // 0F
    virtual void Unk10();     // 10
    virtual void Unk11();     // 11
    virtual void Unk12();     // 12
    virtual void Unk13();     // 13
    virtual void Unk14();     // 14
    virtual void Unk15();     // 15
    virtual void Unk16();     // 16
    virtual void Unk17();     // 17
    virtual void Unk18();     // 18
    virtual void Unk19();     // 19
    virtual void Unk1A();     // 1A
    virtual void Unk1B();     // 1B
    virtual void Unk1C();     // 1C
    virtual void Unk1D();     // 1D
    virtual void Unk1E();     // 1E
    virtual void Unk1F();     // 1F
    virtual void Unk20();     // 20
    virtual void Unk21();     // 21
    virtual void Unk22();     // 22
    virtual void Unk23();     // 23
    virtual void Unk24();     // 24
    virtual void Unk25();     // 25
    virtual void Unk26();     // 26
    virtual void Unk27();     // 27
    virtual void Unk28();     // 28
    virtual void Unk29();     // 29
    virtual void Unk2A();     // 2A
    virtual void Unk2B();     // 2B
    virtual void Unk2C();     // 2C
    virtual void Unk2D();     // 2D
    virtual void Unk2E();     // 2E
    virtual void Unk2F();     // 2F
    virtual void Unk30();     // 30
    // Fills a point of three numbers from a place given in parts of the viewport; false when there is none.
    virtual bool Function31(GPoint3F_d02450& a_point, float a_x, float a_y, std::uint32_t a_unk);  // 31

    std::uint8_t unk08[0xA8];    // 008
    // A place on the screen as a part of the viewport.
    float ToViewportX(double a_x) const { return (static_cast<float>(a_x) - viewportX) / viewportWidth; }
    // The same downwards.
    float ToViewportY(double a_y) const { return (static_cast<float>(a_y) - viewportY) / viewportHeight; }

    float        viewportWidth;   // 0B0
    float        viewportHeight;  // 0B4
    float        viewportX;       // 0B8
    float        viewportY;       // 0BC
};
static_assert(offsetof(GFxMovieRoot, viewportWidth) == 0xB0, "viewportWidth offset");

extern const char Text_1a28fc0[];  // 0x1a28fc0, x
extern const char Text_1a28fc4[];  // 0x1a28fc4, y
extern const char Text_1a28fc8[];  // 0x1a28fc8, z

void Functiond26240(const GASFnCall& a_call);  // compared: 0xd26240
