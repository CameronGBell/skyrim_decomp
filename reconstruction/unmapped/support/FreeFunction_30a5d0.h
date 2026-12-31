// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers through TESForm.h and BSSimpleList.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// WeatherRecord_30a5d0, WeatherType_30a5d0, WeatherTail_30a5d0, tail, AllocDynamic_30a5d0, LookupFormByID_30a5d0, AddCompileIndex_30a5d0, ClearWeatherList_30a5d0, SortWeatherList_30a5d0, CompareWeather_30a5d0, Function30a5d0: GUESS(low); own names for the place or the use
// TESWeather, TESGlobal, TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); minimal views with RTTI names for dynamic_cast and the file fields read here
// TESForm, BaseFormComponent, BSSimpleList, MemoryManager, AddHead, Allocate, Deallocate, m_item, m_pkNext: from declarations/TESForm.h and bscore/BSSimpleList.h, labelled there
// weatherID, chance, globalID, weather, global, subrecordSize, swapEndian, unk00, unk2A4, ReadData, ptr, a_size, a_ptr, a_formID, a_file, a_list, a_unused, a_compare, a_lhs, a_rhs, a_buf, count, records, entry, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>

#include "bscore/BSSimpleList.h"
#include "declarations/TESForm.h"

class TESWeather : public TESForm
{
};

class TESGlobal : public TESForm
{
};

// Partial view of TESFile exposing the current subrecord size and endian-swap flag.
class TESFile
{
public:
    void ReadData(void* a_buf, std::uint32_t a_size);  // callee at 0x1cdd10

    std::uint8_t  unk00[0x2A0];   // 000
    std::uint32_t subrecordSize;  // 2A0
    std::uint8_t  unk2A4[0x45];   // 2A4
    std::uint8_t  swapEndian;     // 2E9
};
static_assert(offsetof(TESFile, subrecordSize) == 0x2A0, "TESFile::subrecordSize offset");
static_assert(offsetof(TESFile, swapEndian) == 0x2E9, "TESFile::swapEndian offset");

void* AllocDynamic_30a5d0(std::size_t a_size);                       // callee at 0x10ba30
TESForm* LookupFormByID_30a5d0(std::uint32_t a_formID);              // callee at 0x1e5860
void AddCompileIndex_30a5d0(std::uint32_t& a_formID, TESFile* a_file);  // callee at 0x1e6d00

// On-disk 12-byte weather subrecord entry.
struct WeatherTail_30a5d0
{
    WeatherTail_30a5d0() : chance(0), globalID(0) {}

    std::uint32_t chance;    // 00
    std::uint32_t globalID;  // 04
};

struct WeatherRecord_30a5d0
{
    static void* operator new[](std::size_t a_size) { return AllocDynamic_30a5d0(a_size); }
    static void operator delete[](void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, false); }

    WeatherRecord_30a5d0() :
        tail()
    {
        weatherID = 0;
    }

    std::uint32_t      weatherID;  // 00
    WeatherTail_30a5d0 tail;       // 04
};
static_assert(sizeof(WeatherRecord_30a5d0) == 0x0C, "WeatherRecord_30a5d0 size");

// Runtime weather list entry holding resolved form pointers and chance weight.
struct WeatherType_30a5d0
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, false); }

    WeatherType_30a5d0() : weather(nullptr), chance(0), global(nullptr) {}

    TESWeather*   weather;  // 00
    std::uint32_t chance;   // 08
    TESGlobal*    global;   // 10
};
static_assert(sizeof(WeatherType_30a5d0) == 0x18, "WeatherType_30a5d0 size");

void ClearWeatherList_30a5d0(BSSimpleList<WeatherType_30a5d0*>* a_list);  // callee at 0x30a310
int CompareWeather_30a5d0(const WeatherType_30a5d0* a_lhs, const WeatherType_30a5d0* a_rhs);  // callee at 0x30abd0
void SortWeatherList_30a5d0(BSSimpleList<WeatherType_30a5d0*>* a_list, int (*a_compare)(const WeatherType_30a5d0*, const WeatherType_30a5d0*));  // callee at 0x30a900

// Loads weather entries from a plugin subrecord into a sorted list.
void Function30a5d0(BSSimpleList<WeatherType_30a5d0*>* a_list, TESFile* a_file, void* a_unused);
