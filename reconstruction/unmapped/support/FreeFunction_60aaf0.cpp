// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x60aaf0 Function60aaf0
// CI hash: 0x60aaf0 ?Function60aaf0@@YAXPEAUContentList60aaf0@@PEBVContentKey586cf0@@PEBUPathList60aaf0@@@Z
// Adapted bodies: none.
#include "FreeFunction_60aaf0.h"

// Gives the key to every listed content that is named like the file of the first path.
void Function60aaf0(ContentList60aaf0* a_list, const ContentKey586cf0* a_key, const PathList60aaf0* a_paths)
{
    if (a_paths->count > 0) {
        for (std::uint32_t i = 0; i < a_list->count; ++i) {
            const char* const name = GetFileName60aaf0(a_paths->paths[0]);
            if (std::strcmp(a_list->GetItem(i)->name, name) == 0) {
                a_list->GetItem(i)->SetKey(*a_key);
            }
        }
    }
}
