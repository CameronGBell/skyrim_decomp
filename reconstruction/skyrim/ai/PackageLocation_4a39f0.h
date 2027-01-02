// Source exposure: mixed (sibling sources; community headers; merged units; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_6_o2.cpp:1275
// Adapted bodies: PackageLocation::GetRadius, GetLocReferenceHandle, GetLocCell, GetLocObject, GetLocObjectType, GetLocInterrupt, GetLocPackDataUID, GetLocForm, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_6_o2.cpp:1215 (CC0-1.0)
// PackageLocation, AllocateLocation, GetAsPackageLocation, IsRefAtLocation, IAIWorldLocationHandle, IAIWorldLocation, AIWorldLocationContext, TESForm, TESObjectREFR, a_context, a_ref, Type, kNone, kNearReference, kInCell, kObjectID, kObjectType, kNearLinkedReference, kAlias_Reference, kAlias_Location, locType, rad, data, Data, object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageLocation::Compare, GetRadius, GetLocReferenceHandle, GetLocCell, GetLocObject, GetLocObjectType, GetLocInterrupt, GetLocPackDataUID, GetLocForm, TESObjectCELL, PACKAGE_OBJECT_TYPE, PACK_INTERRUPT_LOCATION, pCell, pLocForm, eObjType, iRefHandle, uiAliasID, eInterruptLoc, uiPackDataUID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kInterrupt, kPackageData, a_other: GUESS(low); the two kinds are named after the union members that the sibling reads for them
// BSPointerHandle, ObjectRefHandle: from skyrim/ai/BSPointerHandleManagerInterface.h, labelled there
// handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/BSPointerHandleManagerInterface.h"

class IAIWorldLocation;
class PackageLocation;
class TESForm;
class TESObjectCELL;
class TESObjectREFR;
struct AIWorldLocationContext;

enum PACKAGE_OBJECT_TYPE : std::int32_t;
enum PACK_INTERRUPT_LOCATION : std::int32_t;

// Something that can say where a place is.
class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();                                                          // 00
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext* a_context) = 0;    // 01
    virtual PackageLocation* GetAsPackageLocation();                                            // 02
    virtual bool IsRefAtLocation(AIWorldLocationContext* a_context, TESObjectREFR* a_ref) = 0;  // 03
};

// A place a package runs at: its kind, how far it reaches, and the reference, form or number that names it.
class PackageLocation : public IAIWorldLocationHandle
{
public:
    enum Type
    {
        kNone = -1,
        kNearReference = 0,
        kInCell = 1,
        kObjectID = 4,
        kObjectType = 5,
        kNearLinkedReference = 6,
        kAlias_Reference = 8,
        kAlias_Location = 9,
        kInterrupt = 10,
        kPackageData = 11
    };

    union Data
    {
        TESForm*                object;
        TESObjectCELL*          pCell;
        TESForm*                pLocForm;
        PACKAGE_OBJECT_TYPE     eObjType;
        std::uint32_t           iRefHandle;
        std::uint32_t           uiAliasID;
        PACK_INTERRUPT_LOCATION eInterruptLoc;
        std::uint8_t            uiPackDataUID;
    };

    ~PackageLocation() override;                                                             // 00
    const IAIWorldLocation* AllocateLocation(AIWorldLocationContext* a_context) override;    // 01
    PackageLocation* GetAsPackageLocation() override;                                        // 02
    bool IsRefAtLocation(AIWorldLocationContext* a_context, TESObjectREFR* a_ref) override;  // 03

    bool Compare(const PackageLocation* a_other) const;  // compared: 0x4a39f0

    // The radius around the place, or zero for a kind without one.
    std::uint32_t GetRadius() const
    {
        switch (locType) {
        case kNone:
        case kInCell:
            return 0;
        default:
            return rad;
        }
    }

    // The handle of the reference that names the place, or the empty handle for another kind.
    ObjectRefHandle GetLocReferenceHandle() const
    {
        ObjectRefHandle handle;
        if (locType == kNearReference) {
            handle.handle = data.iRefHandle;
        }
        return handle;
    }

    // Each of these returns what names a place of its kind, or an empty value for another kind.
    TESObjectCELL* GetLocCell() const { return locType == kInCell ? data.pCell : nullptr; }
    TESForm* GetLocObject() const { return locType == kObjectID ? data.object : nullptr; }
    PACKAGE_OBJECT_TYPE GetLocObjectType() const { return locType == kObjectType ? data.eObjType : static_cast<PACKAGE_OBJECT_TYPE>(0); }
    PACK_INTERRUPT_LOCATION GetLocInterrupt() const { return locType == kInterrupt ? data.eInterruptLoc : static_cast<PACK_INTERRUPT_LOCATION>(-1); }
    std::uint8_t GetLocPackDataUID() const { return locType == kPackageData ? data.uiPackDataUID : static_cast<std::uint8_t>(-1); }
    TESForm* GetLocForm() const { return locType == kNearLinkedReference ? data.pLocForm : nullptr; }

    std::int8_t   locType;  // 08
    std::uint32_t rad;      // 0C
    Data          data;     // 10
};
static_assert(offsetof(PackageLocation, rad) == 0x0C, "PackageLocation::rad offset");
static_assert(offsetof(PackageLocation, data) == 0x10, "PackageLocation::data offset");
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");
