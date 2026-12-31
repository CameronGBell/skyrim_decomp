// Source exposure: mixed (community declarations through GString.h and GRefCountImplCore.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names except where labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd7d900 LoadTaskData_d7d900::AddFrameName
// 0xd7f260 LoadTaskData_d7d900::Functiond7f260
// Adapted bodies: none.
#include "LoadTaskData_d7d900.h"

// Under the frame lock, the label names the frame that is loading now. The log is not used.
void LoadTaskData_d7d900::AddFrameName(const GString& a_name, void* a_log)
{
    GLock::Locker lock(&frameLock);
    frameLabels.Set(a_name, frameLoading);
}

// guess: assigns an exported resource handle, updating reference counts for direct pointers.
inline ExportHandle_d7f260& ExportHandle_d7f260::operator=(const ExportHandle_d7f260& a_other)
{
    if (a_other.type == 0 && a_other.ptr) {
        ExportHandle_AddRef_d7f260(a_other.ptr);
    }
    if (type == 0 && ptr) {
        ExportHandle_Release_d7f260(ptr);
    }
    type = a_other.type;
    ptr = a_other.ptr;
    return *this;
}

namespace
{
    // guess: conditionally locks the export critical section while the movie is still loading.
    struct ExportLockGuard_d7f260
    {
        LoadTaskData_d7d900* owner;  // 00

        explicit ExportLockGuard_d7f260(LoadTaskData_d7d900* a_owner)
            : owner(nullptr)
        {
            if (a_owner->loadState < 2) {
                owner = a_owner;
                EnterCriticalSection(&a_owner->exportLock.cs);
            }
        }

        ~ExportLockGuard_d7f260()
        {
            if (owner) {
                LeaveCriticalSection(&owner->exportLock.cs);
            }
        }
    };
}

// guess: registers an exported resource symbol and its reverse resource-id mapping.
void LoadTaskData_d7d900::Functiond7f260(
    const GString& a_symbol,
    const std::uint32_t& a_rid,
    const ExportHandle_d7f260& a_handle)
{
    ExportLockGuard_d7f260 lock(this);

    exports.Set(a_symbol, a_handle);

    const ExportsMap_d7f260::Iterator storedIt = exports.Find(a_symbol);
    invExports.Set(a_rid, storedIt.Get().label);
}
