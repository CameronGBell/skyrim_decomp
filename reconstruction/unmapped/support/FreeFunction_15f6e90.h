// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15f6e90, Client15f6e90, Selection15f6e90, Item15f6e90, Table15f6e90, State15f6e90, Argument15f6e90, prefix, selection, index, gap, items, table, slots, ready, state, blocked, active, enable, data, send15f6e90, notify15f6e90, g_event15f6e90: GUESS(low)
#pragma once

struct Item15f6e90;
struct Table15f6e90 {
    void* slots[15];
    bool (*ready)(Item15f6e90*);
};
struct State15f6e90 {
    unsigned char prefix[0xd8];
    unsigned char active;
};
struct Item15f6e90 {
    Table15f6e90* table;
    unsigned char gap[0x98];
    State15f6e90* state;
    bool blocked;
};
struct Selection15f6e90 {
    unsigned char prefix[0x58];
    unsigned index;
    unsigned char gap[0x24];
    Item15f6e90** items;
};
struct Client15f6e90 {
    unsigned char prefix[0x68];
    Selection15f6e90* selection;
};
union Argument15f6e90 {
    bool enable;
    unsigned long long data;
};
extern const char g_event15f6e90[];
void send15f6e90(unsigned, State15f6e90*, Argument15f6e90);
void notify15f6e90(unsigned, const char*);

void Function15f6e90(Client15f6e90* client);  // compared: 0x15f6e90
