// Source exposure: mixed (the pinned image listing; through bscore/AutoMemContext.h, bscore/BSSpinLockGuard_199fa0.h, bshavok/BShkbAnimationGraph_bd4f20.h, labelled there).
// Code origin: adapted from the merged unmapped/support/FreeFunction_555030.cpp and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x553430 IAnimationGraphManagerHolder::GetGraphVariableNiPoint3
// 0x5543f0 IAnimationGraphManagerHolder::GetGraphVariableBool
// 0x554520 IAnimationGraphManagerHolder::GetGraphVariableInt
// 0x554650 IAnimationGraphManagerHolder::GetGraphVariableFloat
// a_out, result, index, found, manager, memContext, lock: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// BSSpinLockGuard: from bscore/BSSpinLockGuard_199fa0.h, labelled there
// CI hash: 0x553430 ?GetGraphVariableNiPoint3@IAnimationGraphManagerHolder@@QEBA_NAEBVBSFixedString@@AEAUNiPoint3@@@Z
// CI hash: 0x5543f0 ?GetGraphVariableBool@IAnimationGraphManagerHolder@@QEBA_NAEBVBSFixedString@@AEA_N@Z
// CI hash: 0x554520 ?GetGraphVariableInt@IAnimationGraphManagerHolder@@QEBA_NAEBVBSFixedString@@AEAH@Z
// CI hash: 0x554650 ?GetGraphVariableFloat@IAnimationGraphManagerHolder@@QEBA_NAEBVBSFixedString@@AEAM@Z
// Adapted bodies: the four bodies follow Function555030 of unmapped/support/FreeFunction_555030.cpp, with main's classes in place of its own.
#include "IAnimationGraphManagerHolder_5543f0.h"

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bshavok/BShkbAnimationGraph_bd4f20.h"

// Asks the active graph for a point variable, under the update lock and the animation memory context.
inline bool BSAnimationGraphManager::GetGraphVariableNiPoint3(const BSFixedString& a_name, NiPoint3& a_out)
{
    bool                result = false;
    AutoMemContext      memContext(0x3A);
    BSSpinLockGuard     lock(updateLock);
    const std::uint32_t index = activeGraph;
    if (index < graphs.size()) {
        BShkbAnimationGraph* const graph = graphs[index].get();
        if (graph) {
            result = graph->GetGraphVariableNiPoint3(a_name, a_out);
        }
    }
    return result;
}

// Reads a point variable through the graph manager of the holder.
bool IAnimationGraphManagerHolder::GetGraphVariableNiPoint3(const BSFixedString& a_name, NiPoint3& a_out) const
{
    bool                                     found = false;
    BSTSmartPointer<BSAnimationGraphManager> manager;
    if (GetAnimationGraphManagerImpl(manager)) {
        found = manager->GetGraphVariableNiPoint3(a_name, a_out);
    }
    return found;
}

// Asks the active graph for a truth value variable, under the update lock and the animation memory context.
inline bool BSAnimationGraphManager::GetGraphVariableBool(const BSFixedString& a_name, bool& a_out)
{
    bool                result = false;
    AutoMemContext      memContext(0x3A);
    BSSpinLockGuard     lock(updateLock);
    const std::uint32_t index = activeGraph;
    if (index < graphs.size()) {
        BShkbAnimationGraph* const graph = graphs[index].get();
        if (graph) {
            result = graph->GetGraphVariableBool(a_name, a_out);
        }
    }
    return result;
}

// Reads a truth value variable through the graph manager of the holder.
bool IAnimationGraphManagerHolder::GetGraphVariableBool(const BSFixedString& a_name, bool& a_out) const
{
    bool                                     found = false;
    BSTSmartPointer<BSAnimationGraphManager> manager;
    if (GetAnimationGraphManagerImpl(manager)) {
        found = manager->GetGraphVariableBool(a_name, a_out);
    }
    return found;
}

// Asks the active graph for a whole number variable, under the update lock and the animation memory context.
inline bool BSAnimationGraphManager::GetGraphVariableInt(const BSFixedString& a_name, std::int32_t& a_out)
{
    bool                result = false;
    AutoMemContext      memContext(0x3A);
    BSSpinLockGuard     lock(updateLock);
    const std::uint32_t index = activeGraph;
    if (index < graphs.size()) {
        BShkbAnimationGraph* const graph = graphs[index].get();
        if (graph) {
            result = graph->GetGraphVariableInt(a_name, a_out);
        }
    }
    return result;
}

// Reads a whole number variable through the graph manager of the holder.
bool IAnimationGraphManagerHolder::GetGraphVariableInt(const BSFixedString& a_name, std::int32_t& a_out) const
{
    bool                                     found = false;
    BSTSmartPointer<BSAnimationGraphManager> manager;
    if (GetAnimationGraphManagerImpl(manager)) {
        found = manager->GetGraphVariableInt(a_name, a_out);
    }
    return found;
}

// Asks the active graph for a floating-point number variable, under the update lock and the animation memory context.
inline bool BSAnimationGraphManager::GetGraphVariableFloat(const BSFixedString& a_name, float& a_out)
{
    bool                result = false;
    AutoMemContext      memContext(0x3A);
    BSSpinLockGuard     lock(updateLock);
    const std::uint32_t index = activeGraph;
    if (index < graphs.size()) {
        BShkbAnimationGraph* const graph = graphs[index].get();
        if (graph) {
            result = graph->GetGraphVariableFloat(a_name, a_out);
        }
    }
    return result;
}

// Reads a floating-point number variable through the graph manager of the holder.
bool IAnimationGraphManagerHolder::GetGraphVariableFloat(const BSFixedString& a_name, float& a_out) const
{
    bool                                     found = false;
    BSTSmartPointer<BSAnimationGraphManager> manager;
    if (GetAnimationGraphManagerImpl(manager)) {
        found = manager->GetGraphVariableFloat(a_name, a_out);
    }
    return found;
}

