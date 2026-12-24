// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondafa20, Fieldsdafa20, Contextdafa20, Recorddafa20, Visitordafa20, Tabledafa20, table, Ownerdafa20, first, second, fields, data, visit, visitor, unknown: GUESS(low)
#pragma once

struct Fieldsdafa20 {
    char unknown[0x418];
    void* first;
    void* second;
};

struct Contextdafa20 {
    Fieldsdafa20* fields;
};

struct Recorddafa20 {
    char data[0x20];
};

struct Visitordafa20 {
    struct Tabledafa20 {
        void (*unknown[10])();
        void (*visit)(Visitordafa20*, Contextdafa20*, void**, Recorddafa20*, bool*);
    }* table;
};

struct Ownerdafa20 {
    char unknown[0x20];
    Visitordafa20 visitor;
};

void Functiondafa20(Ownerdafa20* owner, Contextdafa20* context, Recorddafa20* records);
