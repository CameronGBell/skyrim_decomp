// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11d7270, Slot_11d7270, Group_11d7270, Link_11d7270, Bundle_11d7270, Record_11d7270, Header_11d7270, value, flags, reserved, slot, links, link, count, group, index, bundle, active, pending: GUESS(low)
#pragma once

struct Slot_11d7270 {
    void* value;
    Slot_11d7270();
    ~Slot_11d7270();
};

struct Header_11d7270 {
    unsigned flags;
    unsigned char reserved[116];
    Header_11d7270() : flags(0x80000000u) {}
};

struct Group_11d7270 : Header_11d7270 {
    Slot_11d7270 slot;
    ~Group_11d7270();
};

struct Link_11d7270 {
    void* links[2];
    Link_11d7270();
    ~Link_11d7270();
};

struct Bundle_11d7270 {
    Link_11d7270 link;
    Slot_11d7270 slot;
};

struct Record_11d7270 {
    unsigned count;
    Group_11d7270 group;
    long long index;
    Bundle_11d7270 bundle;
    bool active;
    bool pending;

    Record_11d7270() : count(0), index(-1) {
        active = false;
        pending = false;
    }
};

Record_11d7270 Function11d7270();  // compared: 0x11d7270
