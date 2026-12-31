// Source exposure: mixed (community declarations through bscore/MemoryManager.h; AutoMemContext from bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; allocator and context guard from included bscore headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xecf2e0 Functionecf2e0
// Adapted bodies: none
#include "FreeFunction_ecf2e0.h"

// Opens an archive under a temporary resource location, enumerates its entries to a_callback, and broadcasts registration.
void Functionecf2e0(const char* a_archiveName, const void* a_location, Callback_ecf2e0* a_callback)
{
    if (!a_archiveName || a_archiveName[0] == 0) {
        return;
    }

    AutoMemContext         memCtx(8);
    ArchiveLocation_ecf2e0 loc(a_location, g_parentLoc_331b550);
    ArchivePtr_ecf2e0      archive(new Archive_ecf2e0(a_archiveName, &loc, true));

    if (archive.ptr && archive.ptr->IsValid_ec6630()) {
        if (a_callback) {
            for (std::uint32_t i = 0; i < archive.ptr->GetCount_ec6670(); ++i) {
                const char* folder = nullptr;
                const char* fileName = nullptr;
                archive.ptr->GetEntry_ec6600(&folder, &fileName, i);
                a_callback->OnEntry(folder, fileName, PathID_ecf2e0(folder, fileName));
            }
        }
        archive.ptr->Finish_ec6360();
        Event_ecf2e0 ev{ a_archiveName, archive };
        g_archiveMgr_331b538->eventSource68.SendEvent_ed2640(&ev);
    }
}
