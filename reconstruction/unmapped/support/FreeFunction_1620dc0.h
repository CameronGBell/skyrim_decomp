// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1620dc0, Rect1620dc0, View1620dc0, Owner1620dc0, slot0, slot1, slot2, slot3, slot4, slot5, slot6, slot7, left, top, width, height, source, view, prefix, reserved, setBounds: GUESS(low)
#pragma once

struct Rect1620dc0
{
    float left, top, width, height;
};

struct View1620dc0
{
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual void slot3() = 0;
    virtual void slot4() = 0;
    virtual void slot5() = 0;
    virtual void slot6() = 0;
    virtual void slot7() = 0;
    virtual void setBounds(const Rect1620dc0&) = 0;
    char reserved[0xa8];
    const Rect1620dc0* source;
};

struct Owner1620dc0
{
    char prefix[0x60];
    View1620dc0* view;
};

void Function1620dc0(Owner1620dc0* owner, const Rect1620dc0* source);
