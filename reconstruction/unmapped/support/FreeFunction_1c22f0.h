// Source exposure: mixed (the pinned image listing; community headers and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; the memory context guard and allocator come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext, MemoryManager: from the included bscore headers, labelled there
// Function1c22f0, NiPoint3_1c22f0, InventoryChanges_1c22f0, ExtraDataList_1c22f0, TESWorldSpace_1c22f0, TESObjectCELL_1c22f0, PackageLocation_1c22f0, TESFaction_1c22f0, TESObjectREFR_1c22f0, Actor_1c22f0, TESDataHandler_1c22f0, ReferenceVisitor_1c22f0, VisitCallback_1c22f0: GUESS(low) STANDIN
// CellFlag, kIsInteriorCell, Clear, AddInventory, GetInventoryChanges, VisitReferences, VisitReferencesInRange, VisitReferencesNear, ClearMerchantItems, IsInterior, GetLocReference, GetCell, UpdateMerchantContainer, MakeInventoryChanges, GetWorldSpace, entryList, owner, totalWeight, armorWeight, changed, cellFlags, worldSpace, vendorRadius, vendorLocation, merchantContainer, formType, location, parentCell, extraList, vendorFaction, merchantItems, unk00, unk000, unk042, unk19, unk1A, unk1B, unk1C, unk68, unk78, unkB0, unkC0, x, y, z: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

struct NiPoint3_1c22f0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_1c22f0) == 0xC, "NiPoint3_1c22f0 size");

class TESObjectREFR_1c22f0;
class TESObjectCELL_1c22f0;

using ReferenceVisitor_1c22f0 = void (*)(TESObjectREFR_1c22f0* a_ref, void* a_data);

// Visitor callback passed when scanning nearby merchant containers.
void VisitCallback_1c22f0(TESObjectREFR_1c22f0* a_ref, void* a_data);  // callee at 0x1c2be0

class InventoryChanges_1c22f0
{
public:
    explicit InventoryChanges_1c22f0(TESObjectREFR_1c22f0* a_owner);  // callee at 0x22b760

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void Clear();                                                                                     // callee at 0x23dfb0
    void AddInventory(InventoryChanges_1c22f0* a_target, TESObjectREFR_1c22f0* a_owner, bool a_flag); // callee at 0x23d080

    void*                 entryList;    // 00
    TESObjectREFR_1c22f0* owner;        // 08
    float                 totalWeight;  // 10
    float                 armorWeight;  // 14
    bool                  changed;      // 18
    std::uint8_t          unk19;        // 19
    std::uint16_t         unk1A;        // 1A
    std::uint32_t         unk1C;        // 1C
};
static_assert(sizeof(InventoryChanges_1c22f0) == 0x20, "InventoryChanges_1c22f0 size");

class ExtraDataList_1c22f0
{
public:
    InventoryChanges_1c22f0* GetInventoryChanges();  // callee at 0x164c20
};

class TESWorldSpace_1c22f0
{
public:
    void VisitReferences(const NiPoint3_1c22f0& a_center, float a_radius, const NiPoint3_1c22f0* a_secondCenter,
                         float a_secondRadius, ReferenceVisitor_1c22f0 a_visitor, void* a_data);  // callee at 0x312810
};

class TESObjectCELL_1c22f0
{
public:
    enum CellFlag : std::uint16_t
    {
        kIsInteriorCell = 1 << 0
    };

    bool IsInterior() const { return (cellFlags & kIsInteriorCell) != 0; }

    void VisitReferences(const NiPoint3_1c22f0& a_center, float a_radius, const NiPoint3_1c22f0* a_secondCenter,
                         float a_secondRadius, ReferenceVisitor_1c22f0 a_visitor, void* a_data);  // callee at 0x2c28f0

    void VisitReferencesInRange(const NiPoint3_1c22f0& a_center, float a_radius, const NiPoint3_1c22f0* a_secondCenter,
                                float a_secondRadius, ReferenceVisitor_1c22f0 a_visitor, void* a_data);  // callee at 0x2c2e60

    std::uint8_t          unk000[0x40];  // 000
    std::uint16_t         cellFlags;     // 040
    std::uint8_t          unk042[0xE6];  // 042
    TESWorldSpace_1c22f0* worldSpace;    // 128
};
static_assert(offsetof(TESObjectCELL_1c22f0, cellFlags) == 0x40, "cellFlags offset");
static_assert(offsetof(TESObjectCELL_1c22f0, worldSpace) == 0x128, "worldSpace offset");

class PackageLocation_1c22f0
{
public:
    TESObjectREFR_1c22f0* GetLocReference();  // callee at 0x4a3550
    TESObjectCELL_1c22f0* GetCell();          // callee at 0x4a35f0
};

class TESFaction_1c22f0
{
public:
    void UpdateMerchantContainer();  // callee at 0x3b4780

    std::uint8_t            unk00[0xAC];        // 00
    std::uint32_t           vendorRadius;       // AC
    std::uint8_t            unkB0[0x8];         // B0
    PackageLocation_1c22f0* vendorLocation;     // B8
    std::uint8_t            unkC0[0x10];        // C0
    TESObjectREFR_1c22f0*   merchantContainer;  // D0
};
static_assert(offsetof(TESFaction_1c22f0, vendorRadius) == 0xAC, "vendorRadius offset");
static_assert(offsetof(TESFaction_1c22f0, vendorLocation) == 0xB8, "vendorLocation offset");
static_assert(offsetof(TESFaction_1c22f0, merchantContainer) == 0xD0, "merchantContainer offset");

class TESObjectREFR_1c22f0
{
public:
    InventoryChanges_1c22f0* MakeInventoryChanges();  // callee at 0x22b2e0
    TESWorldSpace_1c22f0*    GetWorldSpace() const;   // callee at 0x2f3e00

    std::uint8_t          unk00[0x1A];  // 00
    std::uint8_t          formType;     // 1A
    std::uint8_t          unk1B[0x39];  // 1B
    NiPoint3_1c22f0       location;     // 54
    TESObjectCELL_1c22f0* parentCell;   // 60
    std::uint8_t          unk68[0x8];   // 68
    ExtraDataList_1c22f0  extraList;    // 70
};
static_assert(offsetof(TESObjectREFR_1c22f0, formType) == 0x1A, "formType offset");
static_assert(offsetof(TESObjectREFR_1c22f0, location) == 0x54, "location offset");
static_assert(offsetof(TESObjectREFR_1c22f0, parentCell) == 0x60, "parentCell offset");
static_assert(offsetof(TESObjectREFR_1c22f0, extraList) == 0x70, "extraList offset");

class Actor_1c22f0 : public TESObjectREFR_1c22f0
{
public:
    std::uint8_t       unk78[0xF0];    // 78
    TESFaction_1c22f0* vendorFaction;  // 168
};
static_assert(offsetof(Actor_1c22f0, vendorFaction) == 0x168, "vendorFaction offset");

class TESDataHandler_1c22f0
{
public:
    void ClearMerchantItems()
    {
        AutoMemContext context(0x62);
        if (merchantItems) {
            merchantItems->Clear();
        }
    }

    void VisitReferencesNear(TESObjectREFR_1c22f0* a_reference, float a_radius, const NiPoint3_1c22f0* a_secondCenter,
                             float a_secondRadius, ReferenceVisitor_1c22f0 a_visitor, void* a_data)
    {
        TESObjectCELL_1c22f0* interior = a_reference->parentCell;
        if (interior && !interior->IsInterior()) {
            interior = nullptr;
        }
        TESWorldSpace_1c22f0* const worldSpace = a_reference->GetWorldSpace();
        if (interior) {
            interior->VisitReferences(a_reference->location, a_radius, a_secondCenter, a_secondRadius, a_visitor,
                                      a_data);
        } else if (worldSpace) {
            worldSpace->VisitReferences(a_reference->location, a_radius, a_secondCenter, a_secondRadius, a_visitor,
                                        a_data);
        }
    }

    std::uint8_t             unk000[0xDB8];  // 000
    InventoryChanges_1c22f0* merchantItems;  // DB8
};
static_assert(offsetof(TESDataHandler_1c22f0, merchantItems) == 0xDB8, "merchantItems offset");

// Builds the combined merchant inventory for a vendor reference and its nearby owned references.
void Function1c22f0(TESDataHandler_1c22f0* a_handler, TESObjectREFR_1c22f0* a_merchant);  // compared: 0x1c22f0
