// Source exposure: mixed (the pinned image listing; community headers, CrashLogger PDB names and Fallout 4 sibling sources through the included headers).
// Code origin: reconstructed from the pinned image and the list and plugin routines named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6484a0 ReadPluginList_6484a0
// Adapted bodies: list traversal from FreeFunction_5b3e10.cpp (CC0-1.0) and plugin opening from BGSSaveLoadManager_6273f0.cpp (MIT)
#include "FreeFunction_6484a0.h"

namespace
{
    constexpr std::uint32_t kDefaultCacheSize = 0x4000;
}

// Reads the plugin names in the file at path, opens each one that the data handler does not have, and returns how many names
// there are. With checkFiles, it then marks each listed plugin that the data handler has as checked.
std::uint32_t ReadPluginList_6484a0(const BSFixedString& path, bool checkFiles)
{
    std::uint32_t count = 0;
    FileStorage_5b3e10 storage(path.value, 0, false);
    if (storage.IsGood()) {
        ScrapStringArray_5b3e10 names;
        storage.ReadLines(names);
        for (StringIter_5b3e10 it = names.Begin(); it != names.End(); ++it) {
            if (!g_dataHandler219ded8->FindModByFileName_14016D1B0(it.ptr00->text00)) {
                FixedString260 directory;
                directory.Format(g_pathFormat17f6430, StaticSingleton::Op15999d0()->modFolder);
                // NOTE: original does not check the allocation, and neither stores nor frees the new file here.
                TESFile* opened = new TESFile(directory.c_str(), it.ptr00->text00, kDefaultCacheSize, 0, nullptr);
                if (opened->file) {
                    opened->Function1cc730();
                }
            }
            ++count;
        }

        if (checkFiles) {
            for (StringIter_5b3e10 it = names.Begin(); it != names.End(); ++it) {
                TESFile* file = g_dataHandler219ded8->FindModByFileName_14016D1B0(it.ptr00->text00);
                if (file) {
                    file->SetChecked(true);
                }
            }
        }
    }
    return count;
}
