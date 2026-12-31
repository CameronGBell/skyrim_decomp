// Source exposure: mixed (pinned image listing, community declarations and sibling names through the shared handle and form headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BSHandleRefObject, BSPointerHandle, NiPointer, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: declared and labelled in the shared headers below.
// PlayerCharacter_75a180, PrepareTransfer, Point_75a180, Cell_75a180, Destination_75a180, Ref_75a180, Mount_75a180, Path_75a180, Pending_75a180, Calls_75a180, World_75a180, Manager_75a180: STANDIN GUESS(low)
// GetMount, Function2be600, Function2be610, Function2c3dc0, Function191880, Function191890, Function1918a0, Function191a00, Function301090, Function772a10, Function1a2200, Function781620, Function285a30, Function6d3660, Function6ac8e0: STANDIN GUESS(low)
// g_manager219e570, g_world32303b8, flags, state, pending, path, door, target, destination, handle, mount, mountHandle, cell, world, point, angles, ready, active, mode, calls, transferring, x, y, z, unk00, unk08, unk28, unk41, unk698, unk730, unkBE9: STANDIN GUESS(low)
// Inferred from the member accesses and calls in this function.
#pragma once

#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"
#include "../forms/TESForm.h"

struct Point_75a180
{
    float x;
    float y;
    float z;

    // Copy the destination coordinates.
    Point_75a180& operator=(const Point_75a180& point)
    {
        x = point.x;
        y = point.y;
        z = point.z;
        return *this;
    }
};

struct Cell_75a180
{
    std::uint8_t unk00[0x40];
    std::uint8_t flags;
    std::uint8_t unk41[3];
    std::uint8_t mode;

    int Function2be600();
    void Function2be610(unsigned, bool);
    void Function2c3dc0();
};

struct Ref_75a180;
struct Destination_75a180
{
    BSPointerHandle<Ref_75a180> target;
    Point_75a180* Function191880();
    Point_75a180* Function191890();
    Cell_75a180* Function1918a0();
    void* Function191a00();
};

struct Ref_75a180 : TESForm, BSHandleRefObject
{
    Destination_75a180* Function301090();
};

struct Mount_75a180 : Ref_75a180 {};

struct Path_75a180
{
    std::uint8_t unk00[0x60];
    Ref_75a180* door;
};

struct Pending_75a180
{
    void* world;
    Cell_75a180* cell;
    Point_75a180 point;
    Point_75a180 angles;
    std::uint8_t unk28[0x18];
    bool ready;
    std::uint8_t unk41;
    bool active;
    void Function772a10();
};

struct PlayerCharacter_75a180;

struct Calls_75a180
{
    std::uint8_t unk00[0x8A0];
    // The returned handle is resolved as a second actor during transfer.
    BSPointerHandle<Mount_75a180>* (*GetMount)(PlayerCharacter_75a180*, BSPointerHandle<Mount_75a180>&);
};

struct World_75a180
{
    bool Function1a2200(Cell_75a180*, bool);
};

struct Manager_75a180
{
    void Function781620(Ref_75a180*, bool, bool);
};

extern Manager_75a180* g_manager219e570;
extern World_75a180* g_world32303b8;

struct PlayerCharacter_75a180
{
    Calls_75a180* calls;
    std::uint8_t unk08[0x650 - 8];
    Pending_75a180 pending;
    std::uint8_t unk698[0x728 - 0x698];
    Path_75a180* path;
    std::uint8_t unk730[0xBE8 - 0x730];
    std::uint8_t : 1;
    std::uint8_t transferring : 1;
    std::uint8_t unkBE9[3];
    std::uint8_t state;

    bool Function285a30();
    void Function6d3660(unsigned);
    void Function6ac8e0(Mount_75a180*);
    void PrepareTransfer();
};

static_assert(offsetof(PlayerCharacter_75a180, pending) == 0x650, "transfer state");
static_assert(offsetof(PlayerCharacter_75a180, path) == 0x728, "path");
static_assert(offsetof(PlayerCharacter_75a180, state) == 0xBEC, "state flags");
