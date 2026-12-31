// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x58cb80 Function58cb80
// Adapted bodies: none.
#include "FreeFunction_58cb80.h"

namespace
{
    // Checks whether the entry's content metadata contains any tag matching a_names case-insensitively.
    inline bool HasMatchingTag_58cb80(const ModEntry_58cb80* a_entry, const NameArray_58cb80& a_names)
    {
        ContentInfo_58cb80 info(BSString_58cb80(a_entry->name.c_str()));
        if (info.IsValid())
        {
            for (std::uint32_t i = 0; i < a_names.size; ++i)
            {
                const char* const name = a_names.data[i].c_str();
                for (auto tagIt = info.tags.begin(); tagIt != info.tags.end(); ++tagIt)
                {
                    if (_stricmp(tagIt->c_str(), name) == 0)
                    {
                        return true;
                    }
                }
            }
        }
        return false;
    }
}

// Collects valid content entries for active mods whose tags match any name in a_names.
void Function58cb80(std::vector<ContentInfo_58cb80>& a_out, const NameArray_58cb80& a_names)
{
    if (a_names.size == 0)
    {
        return;
    }

    for (auto it = g_modMap_58cb80.begin(); it != g_modMap_58cb80.end(); ++it)
    {
        const ModEntry_58cb80* const entry = it->second;
        if (entry->isActive && HasMatchingTag_58cb80(entry, a_names))
        {
            ContentInfo_58cb80 info(BSString_58cb80(entry->name.c_str()));
            if (info.IsValid())
            {
                a_out.push_back(info);
            }
        }
    }
}
