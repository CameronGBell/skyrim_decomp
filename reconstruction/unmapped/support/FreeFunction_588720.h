// Source exposure: mixed (the pinned image listing; included bscore/BSString_10d710.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Info_588720, CollectionId_588720, CollectionInfo_588720, Owner_588720, FindEntry_5869a0, Dispatch_15bb460: GUESS(low) STANDIN
// BSString: declared and labelled in included bscore/BSString_10d710.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "bscore/BSString_10d710.h"

struct Info_588720
{
    ~Info_588720();  // callee at 0x125ad10

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    BSString      str08;  // 08
    BSString      str18;  // 18
};
static_assert(offsetof(Info_588720, str08) == 0x08, "Info_588720::str08 offset");
static_assert(offsetof(Info_588720, str18) == 0x18, "Info_588720::str18 offset");
static_assert(sizeof(Info_588720) == 0x28, "Info_588720 size");

struct CollectionId_588720
{
    CollectionId_588720() : data(nullptr), length(0) {}
    CollectionId_588720(const char* a_text) : CollectionId_588720() { Set(a_text, 0); }
    CollectionId_588720(const CollectionId_588720& a_other);
    ~CollectionId_588720();  // callee at 0x10d6a0

    void Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710

    char*         data;    // 00
    std::uint32_t length;  // 08
};
static_assert(sizeof(CollectionId_588720) == 0x10, "CollectionId_588720 size");

struct CollectionInfo_588720
{
    explicit CollectionInfo_588720(CollectionId_588720 a_id);  // callee at 0x15bfca0
    ~CollectionInfo_588720();                                  // callee at 0x15bfad0

    std::uint64_t unk00;         // 00
    std::uint8_t  unk08[0xF8];   // 08
};
static_assert(sizeof(CollectionInfo_588720) == 0x100, "CollectionInfo_588720 size");

void* FindEntry_5869a0(const Info_588720& a_info);  // callee at 0x5869a0
void  Dispatch_15bb460(std::uint32_t a_code, const std::vector<CollectionInfo_588720*>* a_items, std::uint32_t a_result);  // callee at 0x15bb460

class Owner_588720
{
public:
    Info_588720 GetInfo() const { return info; }

    void InitEntry();                                   // callee at 0x58c8b0
    void FillCollection(CollectionInfo_588720& a_out);  // callee at 0x58bd60
    void NotifyCollection();                            // compared: 0x588720

    std::uint64_t unk00;        // 00
    std::uint8_t  unk08[0xA8];  // 08
    Info_588720   info;         // B0
};
static_assert(offsetof(Owner_588720, info) == 0xB0, "Owner_588720::info offset");
