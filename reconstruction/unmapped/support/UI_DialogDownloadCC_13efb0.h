// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_DialogDownloadCC: CRASHLOGGER_PDB(59818@2026.10.24)
// ShowSkipped, a_details, fieldA8, fieldB0, fieldB8, UI_DownloadItem, UI_DownloadItemEntry, UI_DownloadItemArray, g_downloadDialogInstance: GUESS(low)
// UI_Dialog, UI_DialogElement: from UI_Dialog_1607fb0.h, labelled there
// BSTArray, BSTArrayHeapAllocator, QItems, pBuffer, iSize: from bscore/BSTArray_ce0a20.h, labelled there
// MarketplaceEvent, MARKETPLACE_EVENT_TYPE, MarketplaceEventDetail, MARKETPLACE_REQUEST_RESULT: from skyrim/interface/CreationInfo.h, labelled there
// UI_Text2: from skyrim/interface/UI_Text2.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../skyrim/interface/CreationInfo.h"
#include "UI_Dialog_1607fb0.h"

class UI_Text2;

struct UI_DownloadItem;
extern "C" void ReleaseDownloadItem(UI_DownloadItem* a_item);

struct UI_DownloadItemEntry
{
    std::uint64_t unk00;
    UI_DownloadItem* item;

    ~UI_DownloadItemEntry()
    {
        if (item != nullptr) {
            ReleaseDownloadItem(item);
        }
    }
};
static_assert(offsetof(UI_DownloadItemEntry, item) == 0x08, "UI_DownloadItemEntry::item offset");
static_assert(sizeof(UI_DownloadItemEntry) == 0x10, "UI_DownloadItemEntry size");

struct UI_DownloadItemArray : BSTArray<UI_DownloadItemEntry, BSTArrayHeapAllocator>
{
    ~UI_DownloadItemArray();
    void FreeStorage();

    void Clear()
    {
        UI_DownloadItemEntry* entries = QItems();
        if (entries != nullptr) {
            const std::uint32_t n = iSize;
            for (std::uint32_t i = 0u; i < n; ++i) {
                entries[i].~UI_DownloadItemEntry();
            }
            FreeStorage();
            iSize = 0u;
        }
    }
};
static_assert(offsetof(UI_DownloadItemArray, pBuffer) == 0x00, "UI_DownloadItemArray::pBuffer offset");
static_assert(offsetof(UI_DownloadItemArray, iSize) == 0x10, "UI_DownloadItemArray::iSize offset");
static_assert(sizeof(UI_DownloadItemArray) == 0x18, "UI_DownloadItemArray size");

class UI_DialogDownloadCC;
extern UI_DialogDownloadCC* g_downloadDialogInstance;

class UI_DialogDownloadCC : public UI_Dialog
{
public:
    ~UI_DialogDownloadCC() override;  // deleting dtor compared: 0x13efb0

    void ShowSkipped(MarketplaceEvent::MARKETPLACE_EVENT_TYPE, std::vector<MarketplaceEvent::MarketplaceEventDetail>& a_details,
        MarketplaceEvent::MARKETPLACE_REQUEST_RESULT);  // compared: 0x160fd60

    UI_Text2*         fieldA8;   // A8
    UI_DialogElement* fieldB0;   // B0
    bool              fieldB8;   // B8
    UI_DownloadItemArray items;  // C0
};
static_assert(offsetof(UI_DialogDownloadCC, fieldA8) == 0xA8, "UI_DialogDownloadCC::fieldA8 offset");
static_assert(offsetof(UI_DialogDownloadCC, fieldB0) == 0xB0, "UI_DialogDownloadCC::fieldB0 offset");
static_assert(offsetof(UI_DialogDownloadCC, fieldB8) == 0xB8, "UI_DialogDownloadCC::fieldB8 offset");
static_assert(offsetof(UI_DialogDownloadCC, items) == 0xC0, "UI_DialogDownloadCC::items offset");
static_assert(sizeof(UI_DialogDownloadCC) == 0xD8, "UI_DialogDownloadCC size");
