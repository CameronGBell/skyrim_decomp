// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part160e910, Element160e910: GUESS(low) STANDIN; the first is declared and labelled in FreeFunction_160e910.h, which leaves the second open
// ~Element160e910, Unk01, Draw, PartKind160e5f0, kPart_0, kPart_2, kPart_4, kPart_5, kPart_6, kPicture_2, kPicture_5, g_styleIndex369acb4: GUESS(low)
// PictureList, UIRect: from skyrim/interface/PictureList.h and its includes, labelled there
// Function15d3280: from skyrim/interface/UI_Text3_15e8990.h, labelled there
// EndBatch: from UIRenderer_15d31c0.h, labelled there
#pragma once

#include <cstdint>

#include "skyrim/interface/PictureList.h"
#include "skyrim/interface/UI_Text3_15e8990.h"
#include "unmapped/support/FreeFunction_160e910.h"
#include "unmapped/support/UIRenderer_15d31c0.h"

// Something that a part shows; only the slot that draws it is used here.
struct Element160e910
{
    virtual ~Element160e910();  // 00
    virtual void Unk01();       // 01
    virtual void Draw();        // 02
};

// What a part is. guess: 6 is a line across the text and 5 an item of a list; the others only show their elements.
enum PartKind160e5f0 : std::int32_t
{
    kPart_0 = 0,
    kPart_2 = 2,
    kPart_4 = 4,
    kPart_5 = 5,
    kPart_6 = 6
};

// Numbers of the pictures used here, beside those in PictureList. guess: 2 is the mark of a list item and 5 a plain area.
enum PictureNumber160e5f0 : std::int32_t
{
    kPicture_2 = 2,
    kPicture_5 = 5
};

extern int g_styleIndex369acb4;  // data at 0x369acb4, as in FreeFunction_15d3370.h; guess: which of the styles that were set is in use
