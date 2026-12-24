// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9a0020, Listener_9a0020, Table_9a0020, slots, notify, table, Status_9a0020, unknown, dirty, Refresh_9a0020, Apply_9a0020, GetStatus_9a0020, pending_9a0020, applyEnabled_9a0020, refreshed_9a0020, listener_9a0020, event_9a0020, busy_9a0020, manager_9a0020: GUESS(low)
#pragma once

struct Listener_9a0020;

struct Table_9a0020 {
    void (*slots[56])();
    void (*notify)(Listener_9a0020*, void*);
};

struct Listener_9a0020 {
    Table_9a0020* table;
};

struct Status_9a0020 {
    unsigned char unknown[305];
    bool dirty;
};

extern bool pending_9a0020;
extern bool applyEnabled_9a0020;
extern bool refreshed_9a0020;
extern Listener_9a0020* listener_9a0020;
extern void* event_9a0020;
extern bool busy_9a0020;
extern void* manager_9a0020;

void Refresh_9a0020();
void Apply_9a0020(bool enabled);
Status_9a0020* GetStatus_9a0020(void* manager);

void Function9a0020(bool enabled);
