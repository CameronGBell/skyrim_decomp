// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6c6bb0, Actor6c6bb0, ActorOps6c6bb0, Item6c6bb0, Form6c6bb0, FormOps6c6bb0, slots, getItem, getKind, ops, storage, form, Clear6c6bb0: GUESS(low)
#pragma once

struct Actor6c6bb0;
struct Form6c6bb0;
struct Item6c6bb0 {
    char storage[0x28];
    Form6c6bb0* form;
};

struct ActorOps6c6bb0 {
    void* slots[92];
    Item6c6bb0* (*getItem)(Actor6c6bb0*, unsigned);
};

struct Actor6c6bb0 {
    ActorOps6c6bb0* ops;
};

struct FormOps6c6bb0 {
    void* slots[85];
    unsigned (*getKind)(Form6c6bb0*);
};

struct Form6c6bb0 {
    FormOps6c6bb0* ops;
};

void Clear6c6bb0(Item6c6bb0*, unsigned);

void Function6c6bb0(Actor6c6bb0* actor, unsigned id, float value, float delta);
