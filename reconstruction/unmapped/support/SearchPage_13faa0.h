// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SearchPage: CRASHLOGGER_PDB(59818@2026.10.24)
// SearchPageBase, SearchPageEntry, ClearSearchPageWidget: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

void ClearSearchPageWidget(void* a_widget);

class SearchPageEntry
{
public:
    virtual ~SearchPageEntry();
};

class SearchPageBase
{
public:
    std::uint8_t unk08[0x50];
    void* widget58;
    std::uint8_t unk60[0x08];

    virtual ~SearchPageBase();
};

static_assert(offsetof(SearchPageBase, widget58) == 0x58, "layout");
static_assert(sizeof(SearchPageBase) == 0x68, "layout");

class SearchPage : public SearchPageBase
{
public:
    std::string query68;
    std::uint8_t unk88[0x30];
    std::string filterB8;
    SearchPageEntry* entryD8;
    std::uint32_t unkE0;
    float timerE4;

    ~SearchPage() override;
};

static_assert(offsetof(SearchPage, query68) == 0x68, "layout");
static_assert(offsetof(SearchPage, filterB8) == 0xB8, "layout");
static_assert(offsetof(SearchPage, entryD8) == 0xD8, "layout");
static_assert(offsetof(SearchPage, timerE4) == 0xE4, "layout");
static_assert(sizeof(SearchPage) == 0xE8, "layout");
