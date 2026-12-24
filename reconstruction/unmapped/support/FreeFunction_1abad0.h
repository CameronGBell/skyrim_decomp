// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1abad0, Owner_1abad0, Group_1abad0, Entry_1abad0, reserved_1abad0, context_1abad0, object_1abad0, target_1abad0, lookup_1abad0, collection_1abad0, at_1abad0, setFlag_1abad0: GUESS(low)
#pragma once

struct Owner_1abad0 {
    unsigned char reserved_1abad0[0x78];
    void* context_1abad0;
};

struct Group_1abad0 {
    void* object_1abad0;
};

struct Entry_1abad0 {
    unsigned char reserved_1abad0[0x128];
    void* target_1abad0;
};

Group_1abad0* lookup_1abad0(void* context_1abad0);
void* collection_1abad0(void* object_1abad0);
Entry_1abad0* at_1abad0(void* items, int index);
void setFlag_1abad0(void* target_1abad0, int flag, bool enabled);

void Function1abad0(Owner_1abad0* owner, void*, void*, bool disabled);
