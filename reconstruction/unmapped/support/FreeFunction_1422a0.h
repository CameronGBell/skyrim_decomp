// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Element1422a0, storage, Reverse1422a0, first, last, Function1422a0, middle: GUESS(low)
#pragma once

struct Element1422a0
{
    unsigned char storage[0x170];
};

extern "C" void Reverse1422a0(Element1422a0* first, Element1422a0* last);

Element1422a0* Function1422a0(Element1422a0* first, Element1422a0* middle, Element1422a0* last);
