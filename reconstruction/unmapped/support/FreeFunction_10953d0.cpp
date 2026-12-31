// Source exposure: mixed (community headers, CrashLogger PDB names, sibling names and symbol data and locations in the Fallout 4 sibling, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10953d0 EnsureRouter10953d0
// CI hash: 0x10953d0 ?EnsureRouter10953d0@@YAX_KI@Z
// Adapted bodies: RouterReference10953d0::Set, from CountedReference::operator= of bscore/CountedReference.h; FindEntry, from the search in BSTScatterTable::SetAtImpl of bscore/BSTScatterTable.h (MIT, as in the SPDX lines of those files)
// kRouterFlags, router, guard, entry, previous: GUESS(low)
#include "FreeFunction_10953d0.h"

namespace
{
// The first bit asks for a block allocator of the thread's own, as in the merged RouterFlags_10a0d10; the second one is not known.
constexpr std::int32_t kRouterFlags = 3;
}

// Sees to it that there is a router for a key; a new one gets a stack of the given size.
void EnsureRouter10953d0(std::uint64_t a_key, std::uint32_t a_stackSize)
{
    RouterReference10953d0 router;
    SpinFlagGuard10953d0   guard(g_routersLock3337ae8);
    if (RouterTable10953d0::EntryType* const entry = FindEntry(g_routers3337af8, a_key)) {
        router.Set(entry->Value.pObject);
    } else {
        router.Set(new Object_1095730(g_routerName3337ae0, a_stackSize, true, kRouterFlags));
        NoOpPreviousValueFunctor previous;
        g_routers3337af8.SetAtImpl(a_key, router, previous);
    }
}
