// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// Code origin: original declarations; the class names are read from the image RTTI.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryUtils InventoryUtils::ItemFilter: STANDIN EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the class name is in the image's RTTI and in NG's RTTI and VTABLE offset lists (RTTI_InventoryUtils__ItemFilter, VTABLE_InventoryUtils__ItemFilter); NG declares no class
// InventoryUtils::QuestItemFilter: EXE_RTTI; the type descriptor name of the second item-filter vtable in the image
// InventoryUtils::ItemFilter::~ItemFilter: GUESS(low); the function at RVA 0x22b710 only stores the vftable pointer and returns, as an out-of-line base-class destructor does
// ItemFilter::Accepts, QuestItemFilter::Accepts, a_entry: GUESS(low); virtual slot 1; the base one (RVA 0x22b730) accepts every entry, the quest one (RVA 0x22b740) rejects quest items
// InventoryEntryData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only declared here
#pragma once

class InventoryEntryData;

namespace InventoryUtils {
class ItemFilter {
public:
    virtual ~ItemFilter();                                    // 00
    virtual bool Accepts(InventoryEntryData* a_entry) const;  // 01
};

class QuestItemFilter : public ItemFilter {
public:
    bool Accepts(InventoryEntryData* a_entry) const override;  // 01
};
}
