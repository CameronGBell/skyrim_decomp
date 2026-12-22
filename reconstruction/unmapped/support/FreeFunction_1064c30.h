// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1064c30, Owner1064c30, Child1064c30, OwnerOps1064c30, ChildOps1064c30, ops1064c30, reserved1064c30, context1064c30, enable1064c30, disable1064c30, unknown1064c30, child1064c30, active1064c30: GUESS(low)
#pragma once

#include <cstdint>

struct Owner1064c30;
struct Child1064c30;

struct OwnerOps1064c30
{
    void* reserved1064c30[15];
    void* (*context1064c30)(Owner1064c30*);
};

struct ChildOps1064c30
{
    void* reserved1064c30[41];
    void (*enable1064c30)(Child1064c30*, void*);
    void (*disable1064c30)(Child1064c30*);
};

struct Child1064c30
{
    ChildOps1064c30* ops1064c30;
    char unknown1064c30[0x30];
    unsigned char active1064c30;
};

struct Owner1064c30
{
    OwnerOps1064c30* ops1064c30;
    char unknown1064c30[0x268];
    Child1064c30* child1064c30;
};

void Function1064c30(Owner1064c30* owner, unsigned char active);
