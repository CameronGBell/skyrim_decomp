// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MarketplaceEvent, MarketplaceEvent::MARKETPLACE_EVENT_TYPE, MarketplaceEvent::MARKETPLACE_REQUEST_RESULT, MarketplaceEvent::MarketplaceEventDetail: EXE_RTTI; the names only, out of the names of bound functions
// CollectionInfo_5902a0: from MarketplaceContentCollection_5902a0.h, labelled there
// CreationInfo, HasId, GetUnkD5, a_id, unk20, contentId, unk90, unkB0, unkB8, price, unkCC, salePrice, unkD4, Price, onSale, unkE9, unkD5, unkD6, liked, unkD9, unkDA, unkDE, unkDF, unkE1, unkE2, unkE5, unkE6, unk100, unk108, unk110, unk128, unk140, kNotSet, content, contents, kEvent_2, kEvent_5, kEvent_36, kEvent_37, collection, collections, kEvent_3A, kEvent_3B, kEvent_CollectionDeleted, kResult_Success, id, names, name: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "CreationsString.h"

// What is known about one piece of content the Creations menu shows. The image names no such class; the size comes from
// the array the menu keeps them in. The merged MarketplaceFile_589440.h declares it as ContentInfo, with other members
// and without a copy constructor.
class CreationInfo
{
public:
    static constexpr std::uint64_t kNotSet = static_cast<std::uint64_t>(-1);

    CreationInfo(const CreationInfo& a_other);             // callee at 0x11e4b0
    CreationInfo& operator=(const CreationInfo& a_other);  // callee at 0x15bd0a0
    ~CreationInfo();                                       // callee at 0x15bdb80

    // True when the text is this content's identifier.
    bool HasId(CreationsString a_id);  // callee at 0x1189f0

    // What the content costs now. The merged Obj15bca00::Function15bca00 is this body on its own.
    std::int32_t Price() const { return onSale ? salePrice : price; }

    // The byte at 0xD5, which the load order page hands to its side panel.
    std::uint8_t GetUnkD5() const { return unkD5; }

    std::string     name;         // 00
    std::uint8_t    unk20[0x60];  // 20
    CreationsString contentId;    // 80
    std::uint8_t    unk90[0x20];  // 90
    std::uint64_t   unkB0;        // B0
    std::uint8_t    unkB8[0x10];  // B8
    std::int32_t    price;        // C8
    std::uint32_t   unkCC;        // CC
    std::int32_t    salePrice;    // D0
    std::uint8_t    unkD4;        // D4
    std::uint8_t    unkD5;        // D5
    std::uint8_t    unkD6[0x02];  // D6
    bool            liked;        // D8; guess: the load order page offers to take a like back while it is set
    bool            unkD9;        // D9
    std::uint8_t    unkDA[0x04];  // DA
    bool            unkDE;        // DE
    std::uint8_t    unkDF[0x02];  // DF
    bool            unkE1;        // E1
    std::uint8_t    unkE2[0x03];  // E2
    bool            unkE5;        // E5
    std::uint8_t    unkE6[0x02];  // E6
    bool            onSale;       // E8
    std::uint8_t    unkE9[0x17];  // E9
    std::uint64_t   unk100;       // 100, used when unk108 is not set
    std::uint64_t   unk108;       // 108, kNotSet when there is none
    std::uint8_t    unk110[0x18];  // 110
    std::vector<std::string> unk128;  // 128
    std::uint8_t    unk140[0x30];  // 140
};
static_assert(offsetof(CreationInfo, contentId) == 0x80, "CreationInfo::contentId");
static_assert(offsetof(CreationInfo, price) == 0xC8, "CreationInfo::price");
static_assert(offsetof(CreationInfo, onSale) == 0xE8, "CreationInfo::onSale");
static_assert(offsetof(CreationInfo, unk100) == 0x100, "CreationInfo::unk100");
static_assert(offsetof(CreationInfo, unk128) == 0x128, "CreationInfo::unk128");
static_assert(sizeof(CreationInfo) == 0x170, "CreationInfo size");

class CollectionInfo_5902a0;

// Guess from the names: what the online store tells the menu. It stands here because all its users need the content too.
// The merged BoundEvent_1226f0.h declares the same types without members.
namespace MarketplaceEvent
{
    // Only the kinds used here are listed. Their names are guesses from what the menu does with them.
    enum MARKETPLACE_EVENT_TYPE : std::int32_t
    {
        kEvent_2 = 0x02,
        kEvent_5 = 0x05,
        kEvent_36 = 0x36,
        kEvent_37 = 0x37,
        kEvent_3A = 0x3A,
        kEvent_3B = 0x3B,
        kEvent_CollectionDeleted = 0x3C
    };

    enum MARKETPLACE_REQUEST_RESULT : std::int32_t
    {
        kResult_Success = 0
    };

    // One value that comes with an event. Which member is meant depends on the event; only the values used here are listed.
    union MarketplaceEventDetail
    {
        const char*                         name;         // 00
        const CreationsString*              id;           // 00
        const CreationInfo*                 content;      // 00
        std::vector<std::string>*           names;        // 00
        std::vector<CreationInfo*>*         contents;     // 00
        const CollectionInfo_5902a0*        collection;   // 00
        std::vector<CollectionInfo_5902a0>* collections;  // 00
    };
    static_assert(sizeof(MarketplaceEventDetail) == 0x08, "one pointer");
}
