// Source exposure: mixed (the pinned image listing; type names of the image and CrashLogger PDB names through the included headers AccountOwner1308620.h, DownloadSession_1390650.h, EmptyText13f22f0.h, FreeFunction_14261c0.h, InstanceCounted_1307e30.h, LockedTime_13092b0.h, Obj1386700.h, StdAllocator.h, UniquePtr.h).
// Code origin: Touch in the header is adapted from the merged LockedTime_13092b0; the rest is an original reconstruction from the pinned image listing, put together from merged classes.
// SPDX-License-Identifier: CC0-1.0
// AccountOwner1307b50, OwnedLock1307b50, DeleteDownloadSession_13077e0, MakeDownloadSession1307b50, kDownloadSessionSize, unk40, text, download, memory, a_owner, a_session: GUESS(low) STANDIN
// lock, session, user: GUESS(low); as in the merged AccountOwner1308620.h, a partial view of the same class
// Touch, time, guard: GUESS(low); as in the merged LockedTime_13092b0.h, a partial view of the same class
// flagB0: GUESS(low); as in the merged FreeFunction_1308e90.h, a partial view of the same class
// Adapted bodies: Touch, from LockedTime_13092b0::Touch in unmapped/support/LockedTime_13092b0.cpp (this project, CC0-1.0)
// SessionRecord1308620, UserRecord1308620: from unmapped/support/AccountOwner1308620.h, labelled there; DownloadSession: from unmapped/support/DownloadSession_1390650.h, labelled there; EmptyText13f22f0: from unmapped/support/EmptyText13f22f0.h, labelled there; gGlobalAllocFn: from unmapped/support/FreeFunction_14261c0.h, labelled there; InstanceCounted: from unmapped/support/InstanceCounted.h, labelled there; Counted33514b0: from unmapped/support/Counted33514b0.h, labelled there; _Xtime_get_ticks: from unmapped/support/LockedTime_13092b0.h, labelled there; LockGuard_12f9b10: from unmapped/support/FreeFunction_12fb5d0.h, labelled there; Function13821d0, Lock13821d0: from unmapped/support/FreeFunction_13821d0.h, labelled there; Obj1386700: from unmapped/support/Obj1386700.h, labelled there; bnet::impl::StdAllocator: from unmapped/support/StdAllocator.h, labelled there; bnet::UniquePtr: from unmapped/support/UniquePtr.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>

#include "AccountOwner1308620.h"
#include "DownloadSession_1390650.h"
#include "EmptyText13f22f0.h"
#include "FreeFunction_14261c0.h"
#include "InstanceCounted_1307e30.h"
#include "LockedTime_13092b0.h"
#include "Obj1386700.h"
#include "StdAllocator.h"
#include "UniquePtr.h"

// The size of a download session. The merged DownloadSession only declares the start of its last member.
constexpr std::size_t kDownloadSessionSize = 0x13E8;

// Destroys a download session and gives its memory back. The merged FreeFunction_13077e0.h declares it with its own view of the session.
void DeleteDownloadSession_13077e0(DownloadSession* a_session);  // callee at 0x13077e0

// Makes a download session for a_owner in memory from the library's hook. The function that deletes it goes with it.
inline bnet::UniquePtr<DownloadSession> MakeDownloadSession1307b50(void* a_owner)
{
    void* memory = gGlobalAllocFn(kDownloadSessionSize);
    return bnet::UniquePtr<DownloadSession>(new (memory) DownloadSession(a_owner), &DeleteDownloadSession_13077e0);
}

// A lock that is ready for use once it is made.
struct OwnedLock1307b50 : public Lock13821d0
{
    // Sets the lock up.
    OwnedLock1307b50() { Function13821d0(this); }
};
static_assert(sizeof(OwnedLock1307b50) == 0x8, "OwnedLock1307b50 size");

// Holds what is known of a signed-in account behind a lock, and the session that downloads for it. The merged
// CountedObject1307f30.h has the destructor of the same class, with members that are only known by how they end.
class AccountOwner1307b50 :
    public InstanceCounted<Counted33514b0>,
    public std::enable_shared_from_this<AccountOwner1307b50>
{
public:
    AccountOwner1307b50();            // compared: 0x1307b50
    ~AccountOwner1307b50() override;  // 00

    // Remembers the current time while holding the lock. The game also has this as a function of its own at 0x13092b0.
    void Touch()
    {
        LockGuard_12f9b10 guard(&lock);
        time = _Xtime_get_ticks();
    }

    OwnedLock1307b50                      lock;      // 18
    bnet::UniquePtr<SessionRecord1308620> session;   // 20
    bnet::UniquePtr<UserRecord1308620>    user;      // 30
    Obj1386700                            unk40;     // 40
    EmptyText13f22f0<0x28>                text;      // 60
    std::int64_t                          time;      // A8
    bool                                  flagB0;    // B0; Function1308e90 answers no once it is set
    bnet::UniquePtr<DownloadSession>      download;  // B8
};
static_assert(offsetof(AccountOwner1307b50, lock) == 0x18, "AccountOwner1307b50::lock offset");
static_assert(offsetof(AccountOwner1307b50, session) == 0x20, "AccountOwner1307b50::session offset");
static_assert(offsetof(AccountOwner1307b50, user) == 0x30, "AccountOwner1307b50::user offset");
static_assert(offsetof(AccountOwner1307b50, unk40) == 0x40, "AccountOwner1307b50::unk40 offset");
static_assert(offsetof(AccountOwner1307b50, text) == 0x60, "AccountOwner1307b50::text offset");
static_assert(offsetof(AccountOwner1307b50, time) == 0xA8, "AccountOwner1307b50::time offset");
static_assert(offsetof(AccountOwner1307b50, flagB0) == 0xB0, "AccountOwner1307b50::flagB0 offset");
static_assert(offsetof(AccountOwner1307b50, download) == 0xB8, "AccountOwner1307b50::download offset");
static_assert(sizeof(AccountOwner1307b50) == 0xC8, "AccountOwner1307b50 size");
