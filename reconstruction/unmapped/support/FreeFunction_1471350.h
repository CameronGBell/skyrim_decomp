// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1471350, Pool_1471350, unknown00, owner, release, storage, recent, unknown78030, next: GUESS(low)
#pragma once

struct Pool_1471350
{
    void* unknown00;
    void* owner;
    void (*release)(void*);
    unsigned char storage[0x78000];
    void* recent[3];
    unsigned unknown78030;
    int next;
};

void Function1471350(Pool_1471350* pool, void* block);
