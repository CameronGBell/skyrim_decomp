// Source exposure: mixed (the pinned image listing and community declarations and functions via bsscaleform/GFxValue.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LocalMapMenu9933a0, SetShown, Camera9933a0, Point9933a0, Cell9933a0, Player9933a0, World9933a0, Bounds9933a0: GUESS(low) STANDIN; camera and visibility agree with MapMenu_99ec70.h
// Reset, SetInitialPosition, SetExtents, GetNorthRotation, SetNorthRotation, Refresh, g_player9933a0, g_world9933a0, g_method9933a0: GUESS(low)
// maxExtent, minExtent, camera, clip, shown, pending, active, kInterior, kInset, bounds, cell, flags, position, a_shown: GUESS(low)
#pragma once

#include "../../bsscaleform/GFxValue.h"

struct Point9933a0
{
    // Collect the three camera coordinates.
    Point9933a0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    float x;
    float y;
    float z;
};

struct Camera9933a0
{
    void Reset();  // callee at 0x2480e0
    void SetInitialPosition(const Point9933a0&);  // callee at 0x248100
    void SetExtents(const Point9933a0&, const Point9933a0&);  // callee at 0x248230
    void SetNorthRotation(float);  // callee at 0x248170

    unsigned char unk00[0x38];
    Point9933a0 maxExtent;
    Point9933a0 minExtent;
    unsigned char unk50[0x18];
};

struct Cell9933a0
{
    float GetNorthRotation() const;  // callee at 0x2c85c0

    unsigned char unk00[0x40];
    unsigned char flags;
};

struct Player9933a0
{
    unsigned char unk00[0x54];
    Point9933a0 position;
    Cell9933a0* cell;
};

struct Bounds9933a0
{
    unsigned char unk00[0x78];
    Point9933a0 maxExtent;
    Point9933a0 minExtent;
};

struct World9933a0
{
    unsigned char unk00[0x2B8];
    Bounds9933a0* bounds;
};

extern Player9933a0* g_player9933a0;  // 0x3230778
extern World9933a0* g_world9933a0;  // 0x32303b8
extern const char g_method9933a0[];  // 0x1845cc4

class LocalMapMenu9933a0
{
public:
    void SetShown(bool a_shown);
    void Refresh();  // callee at 0x993880

    unsigned char unk00[0x302A0];
    Camera9933a0 camera;
    unsigned char unk30308[0xB0];
    GFxValue clip;  // 303B8
    unsigned char unk303D0[0x2C];
    bool shown;
    bool pending;
    bool active;
};
