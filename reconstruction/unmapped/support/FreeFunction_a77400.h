// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona77400, Entrya77400, Lista77400, Ownera77400, value, data, capacity, size, unknown, list, Releasea77400, FreeStoragea77400, Processa77400: GUESS(low)
#pragma once

struct Entrya77400
{
    void* value;
};

struct Lista77400
{
    Entrya77400* data;
    unsigned long long capacity;
    unsigned size;
};

struct Ownera77400
{
    char unknown[48];
    Lista77400 list;
};

extern "C" void Releasea77400(Entrya77400*);
extern "C" void FreeStoragea77400(Lista77400*);
extern "C" void Processa77400(void*, Lista77400*);

void Functiona77400(Ownera77400* owner, void* context);
