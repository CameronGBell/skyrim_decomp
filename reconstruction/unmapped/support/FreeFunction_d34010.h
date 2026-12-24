// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Defaults_d34010, prefix, value, Node_d34010, Methods_d34010, slots, defaults, methods, unknown, parent, gap, Functiond34010: GUESS(low)
#pragma once

struct Defaults_d34010
{
    unsigned char prefix[0x138];
    float value;
};

struct Node_d34010;
struct Methods_d34010
{
    void* slots[21];
    Defaults_d34010* (*defaults)(Node_d34010*);
};

struct Node_d34010
{
    Methods_d34010* methods;
    unsigned char unknown[0x28];
    Node_d34010* parent;
    unsigned char gap[0x50];
    float value;
};

float Functiond34010(Node_d34010* node, bool inherit);
