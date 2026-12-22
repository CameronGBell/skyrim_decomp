// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncd4a20, Item_cd4a20, Holder_cd4a20, Functioncca610, Functionccbd30: GUESS(low)
#pragma once

#include <cstdint>

void* Functioncca610();
void Functionccbd30(void* a_mgr, void* a_item, std::uint16_t a_index, std::uint32_t a_flag);

struct Item_cd4a20
{
    virtual ~Item_cd4a20() = default;
    virtual void Slot08() = 0;
    virtual void Slot10() = 0;
    virtual void Slot18() = 0;
    virtual void Slot20() = 0;
    virtual void Slot28() = 0;
    virtual void Slot30() = 0;
    virtual void Slot38() = 0;
    virtual void Slot40() = 0;
    virtual void Slot48() = 0;
    virtual void Slot50() = 0;
    virtual void Slot58(std::uint32_t a_flag) = 0;  // 58
};

struct Holder_cd4a20
{
    Item_cd4a20* item00;  // 00
};

void Functioncd4a20(Holder_cd4a20* a_holder, std::uint16_t a_index);  // compared: 0xcd4a20
