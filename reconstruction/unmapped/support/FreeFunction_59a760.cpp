// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x59a760 Function59a760
// Adapted bodies: none.
#include "FreeFunction_59a760.h"

// Polls item status, starts loading on success, reports failures, and returns whether processing completed.
bool Function59a760(std::shared_ptr<Item_59a760> a_ptr)
{
    ContentID_59a760 contentId;
    std::uint32_t    outFlag;
    switch (PollStatus_59a2f0(a_ptr, &contentId, &outFlag)) {
    case 0:
    {
        bool started = false;
        if (Record_59a760* record = Lookup_5869a0(&contentId)) {
            const char* path = record->path98 ? record->path98 : g_emptyString_59a760;
            if (g_manager_31e0138->Check_1257a10(path)) {
                const char*  name = contentId.name18 ? contentId.name18 : g_emptyString_59a760;
                std::int64_t handle = g_loader_32049c0->Start_5f6640(0x100u, name, path);
                Register_597590(contentId, handle);
                started = (handle != -1);
            }
        }
        if (!started && g_notifier_3210fb0) {
            g_notifier_3210fb0->Notify_57f5d0(2);
        }
        break;
    }
    case -1:
        return false;
    case -3:
    case -2:
        NotifyError_5971f0(contentId, -11);
        break;
    default:
        break;
    }
    return true;
}
