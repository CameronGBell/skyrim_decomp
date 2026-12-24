// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond75ea0, Item_d75ea0, Source_d75ea0, Slot0_d75ea0, Slot1_d75ea0, Ready_d75ea0, Activate_d75ea0, Get_d75ea0: GUESS(low)
#pragma once

struct Item_d75ea0 {
    virtual void Slot0_d75ea0() = 0;
    virtual void Slot1_d75ea0() = 0;
    virtual bool Ready_d75ea0() = 0;
    virtual void Activate_d75ea0() = 0;
};

struct Source_d75ea0 {
    virtual void Slot0_d75ea0() = 0;
    virtual void Slot1_d75ea0() = 0;
    virtual Item_d75ea0* Get_d75ea0() = 0;
};

int Functiond75ea0(Source_d75ea0** sources, unsigned count);
