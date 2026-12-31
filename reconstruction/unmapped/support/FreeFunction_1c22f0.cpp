// Source exposure: mixed (the pinned image listing; community headers and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1c22f0 Function1c22f0
// CI hash: 0x1c22f0 ?Function1c22f0@@YAXPEAVTESDataHandler_1c22f0@@PEAVTESObjectREFR_1c22f0@@@Z
// Adapted bodies: none.
#include "FreeFunction_1c22f0.h"

// Rebuilds the merchant inventory list from the vendor, its faction merchant chest, and references in its vendor area.
void Function1c22f0(TESDataHandler_1c22f0* a_handler, TESObjectREFR_1c22f0* a_merchant)
{
    constexpr std::uint32_t kInventoryContext = 0x62;
    constexpr std::uint32_t kFormContext = 0x65;
    constexpr std::uint8_t  kFormTypeActor = 0x3E;
    constexpr float         kDefaultVendorRadius = 10000.0f;

    AutoMemContext context(kInventoryContext);

    if (!a_handler->merchantItems) {
        AutoMemContext allocContext(kFormContext);
        a_handler->merchantItems = new InventoryChanges_1c22f0(nullptr);
    } else {
        a_handler->ClearMerchantItems();
    }

    InventoryChanges_1c22f0* const merchantChanges = a_merchant->extraList.GetInventoryChanges();
    merchantChanges->AddInventory(a_handler->merchantItems, a_merchant, false);

    Actor_1c22f0* const actor =
        a_merchant->formType == kFormTypeActor ? static_cast<Actor_1c22f0*>(a_merchant) : nullptr;
    if (!actor) {
        return;
    }

    TESFaction_1c22f0* const faction = actor->vendorFaction;
    if (!faction) {
        return;
    }

    TESObjectREFR_1c22f0* const container = faction->merchantContainer;
    if (container) {
        faction->UpdateMerchantContainer();
        InventoryChanges_1c22f0* const containerChanges = container->MakeInventoryChanges();
        containerChanges->AddInventory(a_handler->merchantItems, container, false);
    }

    TESObjectREFR_1c22f0* const locRef = faction->vendorLocation->GetLocReference();
    if (faction->vendorLocation->GetCell()) {
        a_handler->VisitReferencesNear(a_merchant, kDefaultVendorRadius, &a_merchant->location, kDefaultVendorRadius,
                                       VisitCallback_1c22f0, a_merchant);
    } else if (locRef) {
        TESObjectCELL_1c22f0* const cell = locRef->parentCell;
        const float radius = static_cast<float>(faction->vendorRadius);
        const NiPoint3_1c22f0& locPos = locRef->location;
        if (cell) {
            if (!cell->IsInterior()) {
                if (cell->worldSpace) {
                    cell->worldSpace->VisitReferences(locPos, radius, &locPos, radius, VisitCallback_1c22f0,
                                                      a_merchant);
                }
            } else {
                cell->VisitReferencesInRange(locPos, radius, &locPos, radius, VisitCallback_1c22f0, a_merchant);
            }
        }
    }
}
