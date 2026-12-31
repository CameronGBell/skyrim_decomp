// Source exposure: mixed (community headers; sibling sources; the image's run-time type information).
// Code origin: declarations; the union follows the cited sibling class; one declaration for the units that share this class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_6_o2.cpp:366
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_6_o2.cpp:1058
// IAIWorldLocationHandle, IAIWorldLocation, AIWorldLocationContext, PackageLocation, AllocateLocation, GetAsPackageLocation, IsRefAtLocation, a_context, a_ref, Type, kNearReference, kInCell, kNearPackageStartLocation, kNearEditorLocation, kObjectID, kObjectType, kAlias_Reference, kAlias_Location, locType, rad, data, Data, object, refHandle, ObjectRefHandle, BSPointerHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// eObjType, uiAliasID, uiPackDataUID, GetLocRefHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); eObjType, uiAliasID and uiPackDataUID are members of the unnamed union of the class there
// SaveGame, a_buffer, Unk10, Unk11, unk09, unk0A, PackageLocationRecord, a_record, a_other, a_arg2: GUESS(low)
// PackageLocation::PackageLocation: the class name as above; PackageLocation::Copy: GUESS(low); after PackageTarget::Copy of the merged unit for 0x4a5d10
// PackageLocation::SetLocReference: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageLocation::SetRadius, a_radius: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name of the same function in its actor.cpp
// BGSSaveGameBuffer, TESForm, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSaveGameBuffer;
class IAIWorldLocation;
class PackageLocation;
class TESForm;
class TESObjectREFR;
struct AIWorldLocationContext;
struct PackageLocationRecord;
template <class T>
class BSPointerHandle;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Something that can say where a place is.
class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();                                                             // 00
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext* a_context) = 0;       // 01
    virtual PackageLocation* GetAsPackageLocation();                                               // 02
    virtual bool IsRefAtLocation(AIWorldLocationContext* a_context, TESObjectREFR* a_ref) = 0;     // 03
};

// A place a package runs at: how it is named, how far it reaches, and the reference, form or number that names it.
class PackageLocation : public IAIWorldLocationHandle
{
public:
    enum Type
    {
        kNearReference = 0,
        kInCell = 1,
        kNearPackageStartLocation = 2,
        kNearEditorLocation = 3,
        kObjectID = 4,
        kObjectType = 5,
        kAlias_Reference = 8,
        kAlias_Location = 9,
        Unk10 = 10,
        Unk11 = 11
    };

    union Data
    {
        TESForm*        object;
        std::uint32_t   refHandle;  // the number of an ObjectRefHandle
        std::uint32_t   eObjType;
        std::uint32_t   uiAliasID;
        std::uint8_t    uiPackDataUID;
    };

    PackageLocation();                                         // callee at 0x4a3370
    explicit PackageLocation(const PackageLocationRecord& a_record);  // callee at 0x4a33a0
    ~PackageLocation() override;                                                                     // 00
    const IAIWorldLocation* AllocateLocation(AIWorldLocationContext* a_context) override;            // 01
    PackageLocation* GetAsPackageLocation() override;                                                // 02
    bool IsRefAtLocation(AIWorldLocationContext* a_context, TESObjectREFR* a_ref) override;          // 03

    // The handle of the reference that names the place; defined in PackageLocation_4a5300.h.
    ObjectRefHandle GetLocRefHandle() const;

    void SaveGame(BGSSaveGameBuffer* a_buffer) const;  // the function at 0x4a5300
    void Copy(const PackageLocation& a_other, bool a_arg2);  // callee at 0x4a37a0
    void SetLocReference(TESObjectREFR* a_ref);              // callee at 0x4a36b0
    void SetRadius(std::uint32_t a_radius);                  // callee at 0x4a3530

    std::int8_t   locType;  // 08
    std::uint8_t  unk09;    // 09
    std::uint16_t unk0A;    // 0A
    std::uint32_t rad;      // 0C
    Data          data;     // 10
};
static_assert(offsetof(PackageLocation, data) == 0x10, "PackageLocation::data offset");
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");
