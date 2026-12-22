// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_DialogDownloadCC: CRASHLOGGER_PDB(59818@2026.10.24)
// UI_DialogDownloadCCBase, UI_DownloadItem, UI_DownloadItemEntry, UI_DownloadItemArray, g_downloadDialogInstance: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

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

struct UI_DownloadItemArray
{
    ~UI_DownloadItemArray();
    void FreeStorage();

    void Clear()
    {
        UI_DownloadItemEntry* entries = data;
        if (entries != nullptr) {
            const std::uint32_t n = count;
            for (std::uint32_t i = 0u; i < n; ++i) {
                entries[i].~UI_DownloadItemEntry();
            }
            FreeStorage();
            count = 0u;
        }
    }

    UI_DownloadItemEntry* data;
    std::uint64_t capacity;
    std::uint32_t count;
};
static_assert(offsetof(UI_DownloadItemArray, data) == 0x00, "UI_DownloadItemArray::data offset");
static_assert(offsetof(UI_DownloadItemArray, count) == 0x10, "UI_DownloadItemArray::count offset");
static_assert(sizeof(UI_DownloadItemArray) == 0x18, "UI_DownloadItemArray size");

class UI_DialogDownloadCCBase
{
public:
    virtual ~UI_DialogDownloadCCBase();

    std::uint8_t unk08[0xB8];
};
static_assert(sizeof(UI_DialogDownloadCCBase) == 0xC0, "UI_DialogDownloadCCBase size");

class UI_DialogDownloadCC;
extern UI_DialogDownloadCC* g_downloadDialogInstance;

class UI_DialogDownloadCC : public UI_DialogDownloadCCBase
{
public:
    ~UI_DialogDownloadCC() override;  // deleting dtor compared: 0x13efb0

    UI_DownloadItemArray items;
};
static_assert(offsetof(UI_DialogDownloadCC, items) == 0xC0, "UI_DialogDownloadCC::items offset");
static_assert(sizeof(UI_DialogDownloadCC) == 0xD8, "UI_DialogDownloadCC size");
