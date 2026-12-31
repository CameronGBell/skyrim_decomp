// Source exposure: mixed (pinned local image, shared headers, TESObjectCELL_2c22e0.h and a Fallout 4 sibling resemblance reported after drafting).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction with the traversal adaptation named in the header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c1be0 TESObjectCELL_2c1be0::UpdateReferences
// Adapted bodies: Table2c1be0 traversal from skyrim_shared/world/TESObjectCELL_2c22e0.h, as noted in the header.
// CI hash: 0x2c1be0 ?UpdateReferences@TESObjectCELL_2c1be0@@QEAAXXZ
#include "TESObjectCELL_2c1be0.h"

// Visit selected references, collect additional updates and refresh the terrain when needed.
void TESObjectCELL_2c1be0::UpdateReferences()
{
    if (state2c1be0 && !state2c1be0->Active()) {
        lock.Lock();
        service2c1be0->Update(this, 0, 0);
        End();
    }
    lock.Lock();
    if ((flags & 1) || !world || (world->flags & 0x40)) {
        Visit2c1be0 visitor;
        refs.ForEach(visitor);
    }
    bool changed = false;
    BSScrapArray<Ptr2c1be0> entries(10);
    Collect2c1be0 collect{ entries, changed };
    auto ptr = &collect;
    refs.Collect(ptr);
    for (unsigned i = 0; i < entries.size(); ++i) {
        const std::size_t index = i;
        auto value = entries.data()[index].get();
        Update2c1be0(value);
    }
    if (changed && !(flags & 1) && world) {
        world->Terrain()->Update(this);
    }
    lock.Unlock();
}
