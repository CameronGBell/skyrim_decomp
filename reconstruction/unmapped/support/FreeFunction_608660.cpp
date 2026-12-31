// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x608660 Function608660
#include "FreeFunction_608660.h"

// Validates a_contentId, forwards the request to g_manager_608660, and assigns a_contentId to matching entries in a_self.
void Function608660(
    Owner_608660*           a_self,
    const ContentId_608660& a_contentId,
    std::uint64_t           a_arg3,
    std::uint64_t           a_arg4,
    PathList_608660*        a_paths,
    std::uint64_t           a_arg6,
    bool                    a_arg7)
{
    if (!IsValidContentId_608660(a_contentId)) {
        return;
    }

    g_manager_608660->ForwardRequest(a_contentId, a_arg3, a_arg4, a_paths, a_arg6, a_arg7);
    a_self->AssignMatchingEntries(a_contentId, a_paths);
}
