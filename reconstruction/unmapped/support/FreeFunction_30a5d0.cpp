// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers through TESForm.h and BSSimpleList.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x30a5d0 Function30a5d0
#include "FreeFunction_30a5d0.h"

// Loads weather entries from a plugin subrecord into a sorted list.
void Function30a5d0(BSSimpleList<WeatherType_30a5d0*>* a_list, TESFile* a_file, void* a_unused)
{
    if (!a_file || !a_list || !a_unused) {
        return;
    }

    const std::uint32_t count = static_cast<std::uint32_t>(a_file->subrecordSize / sizeof(WeatherRecord_30a5d0));
    if (count == 0) {
        return;
    }

    ClearWeatherList_30a5d0(a_list);

    WeatherRecord_30a5d0* records = new WeatherRecord_30a5d0[count];
    a_file->ReadData(records, count * static_cast<std::uint32_t>(sizeof(WeatherRecord_30a5d0)));

    for (std::uint32_t i = 0; i < count; ++i) {
        if (a_file->swapEndian != 0) {
            // byte-swap big-endian plugin fields to host order
            records[i].weatherID = _byteswap_ulong(records[i].weatherID);
            // byte-swap big-endian plugin fields to host order
            records[i].tail.chance = _byteswap_ulong(records[i].tail.chance);
            // byte-swap big-endian plugin fields to host order
            records[i].tail.globalID = _byteswap_ulong(records[i].tail.globalID);
        }

        AddCompileIndex_30a5d0(records[i].weatherID, a_file);
        a_list->AddHead(new WeatherType_30a5d0());
        a_list->m_item->weather = dynamic_cast<TESWeather*>(LookupFormByID_30a5d0(records[i].weatherID));
        a_list->m_item->chance = records[i].tail.chance;

        AddCompileIndex_30a5d0(records[i].tail.globalID, a_file);
        a_list->m_item->global = dynamic_cast<TESGlobal*>(LookupFormByID_30a5d0(records[i].tail.globalID));
    }

    SortWeatherList_30a5d0(a_list, &CompareWeather_30a5d0);
    delete[] records;
}
