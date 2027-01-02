// Source exposure: mixed (community headers through MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x599040 Function599040
// CI hash: 0x599040 ?Function599040@@YAHV?$shared_ptr@UDownloadEvent_599040@@@std@@@Z
// Adapted bodies: none
#include "FreeFunction_599040.h"

namespace
{
// R33: installs the downloaded content package for a resolved event and maps the installer status code.
inline void InstallDownloadedContent(const ContentKey_599040& a_key, const DownloadEvent_599040* a_event, std::int32_t& a_result)
{
    if (!a_event) {
        return;
    }

    std::int32_t                  installResult = 0;
    MarketplaceItem_599040* const item = FindContent_5869a0(&a_key);
    if (item) {
        String_599040 name;
        item->GetName(name);
        const std::int32_t err = g_installedContent3210eb0->Install(
            &a_event->path,
            &a_key,
            item->GetVersion(),
            name.Get(),
            item->GetFlag8F());

        switch (err) {
        case 1:
        case 2:
        case 3:
            installResult = -3;
            break;
        case 4:
        case 5:
            installResult = -4;
            break;
        case 6:
            installResult = -2;
            break;
        default:
            break;
        }
    } else {
        installResult = -7;
    }
    a_result = installResult;
}
}  // namespace

// Handles a completed download event, installs the content package when successful, refreshes menu state, and notifies listeners.
std::int32_t Function599040(std::shared_ptr<DownloadEvent_599040> a_event)
{
    std::int32_t            result = 0;
    const ContentKey_599040 key(a_event->contentId.Get());
    const std::int32_t      status = a_event->status;
    if (status == 0) {
        InstallDownloadedContent(key, a_event.get(), result);
        if (result == 0) {
            Function5890b0(&key, true, true);
            if (g_contentMenu3210fb0) {
                g_contentMenu3210fb0->Function57f9f0();
            }
        }
    } else if (status == 23 || status == 24 || status == 25) {
        result = -2;
    } else {
        result = -1;
    }

    Function5971f0(key, result);
    return result;
}
