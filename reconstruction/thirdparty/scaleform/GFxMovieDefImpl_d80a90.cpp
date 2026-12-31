// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd80a90 GFxMovieDefImpl_d80a90::FindResourceValue
// CI hash: 0xd80a90 ?FindResourceValue@GFxMovieDefImpl_d80a90@@QEBAPEA_KAEBUResourceId_d80a90@@@Z
#include "GFxMovieDefImpl_d80a90.h"

// Looks up the resource value slot for a_id while locking loadData if loading is incomplete.
std::uint64_t* GFxMovieDefImpl_d80a90::FindResourceValue(const ResourceId_d80a90& a_id) const
{
    LoadLock_d80a90            guard(bindData->dataDef->loadData);
    ResourcePair_d80a90* const pair = bindData->dataDef->loadData->resources.Find(a_id);
    return pair != nullptr ? &pair->value : nullptr;
}
