// Near miss: 37.2% | register-schedule
// Source exposure: mixed (the executable's run-time type information; community declarations through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the function has the form of the merged SkyrimScript::PathingCallbackMgr::Function9c2120 (bsscript/PathingCallbackMgr_9c2120), here on the table of sounds.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9cd910 SoundCallbackMgr_9cd910::Clear
// Adapted bodies: none
// context, guard: GUESS(low)
// SoundCallbackMgr_9cd910, unk08, unk18, lock, callbacks, Clear: GUESS(low) STANDIN; the class is SkyrimScript::SoundCallbackMgr of the merged skyrim/papyrus/SoundCallbackMgr_9cd310.h, here with its lock and its table
// TeardownSound_9ce440, a_handle, a_registration, kScriptContext: GUESS(low)
// BSSpinLock, BSSpinLockGuard, AutoMemContext, RegistrationTable9b0600, Registration9cdfd0: from the included headers, labelled there
#include <cstddef>
#include <cstdint>

#include "../../reconstruction/bscore/AutoMemContext.h"
#include "../../reconstruction/bscore/BSSpinLockGuard_9c2260.h"
#include "../../reconstruction/bsscript/RegistrationTable9b0600.h"

// Allocations for scripts are booked under this context.
constexpr std::uint32_t kScriptContext = 0x14;

// Called for every entry that goes away; the function is empty.
void TeardownSound_9ce440(std::uint64_t& a_handle, Registration9cdfd0*& a_registration);  // callee at 0x9ce440

// Keeps the scripts that wait for sounds to finish.
class SoundCallbackMgr_9cd910
{
public:
    virtual ~SoundCallbackMgr_9cd910();  // 00

    // Forgets all waiting scripts.
    void Clear();  // compared: 0x9cd910

    std::uint32_t                              unk08;      // 08
    BSSpinLock                                 lock;       // 0C
    std::uint64_t                              unk18;      // 18
    RegistrationTable9b0600<Registration9cdfd0> callbacks;  // 20
};
static_assert(offsetof(SoundCallbackMgr_9cd910, callbacks) == 0x20, "SoundCallbackMgr_9cd910::callbacks offset");
static_assert(sizeof(SoundCallbackMgr_9cd910) == 0x48, "SoundCallbackMgr_9cd910 size");

// Forgets all waiting scripts while holding the lock. The block of entries stays.
void SoundCallbackMgr_9cd910::Clear()
{
    AutoMemContext  context(kScriptContext);
    BSSpinLockGuard guard(lock);
    callbacks.Clear(&TeardownSound_9ce440, false);
}
