// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name; community headers and sibling sources in included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5498e0 Function5498e0
// Adapted bodies: none
#include "FreeFunction_5498e0.h"

// Makes the object in its static memory unless it exists.
template <class T, std::size_t Size>
inline void CreateSingleton(T*& a_instance, SingletonStorage<Size>& a_storage)
{
    if (!a_instance) {
        a_instance = new (a_storage.bytes) T();
    }
}

// Not compared here: the merged Function549640 (0x549640) is this function on its own.
inline const BSAnimationGraphEvent& GetStartMotionDriven()
{
    static const BSAnimationGraphEvent event(kEventTag18e98e8);
    return event;
}

// Not compared.
inline const BSAnimationGraphEvent& GetStartAnimationDriven()
{
    static const BSAnimationGraphEvent event(kEventTag18e9900);
    return event;
}

// Not compared.
inline const BSAnimationGraphEvent& GetStartAllowRotation()
{
    static const BSAnimationGraphEvent event(kEventTag18e9918);
    return event;
}

// Makes the objects that the animation of the game needs, hands them to the animation code, and builds the events that
// choose how an actor moves.
void Function5498e0()
{
    AutoMemContext context(kAnimationContext);

    CreateSingleton(g_clipData31e09f0, g_storage3204700);
    CreateSingleton(g_entryArrays31e09f8, g_storage32046c0);
    CreateSingleton(g_sequenceHolder3204668, g_storage32046b0);
    g_sequenceHolder3266508 = g_sequenceHolder3204668;
    BGSFootIkRaycastInterfaceDB::CreateSingleton();
    CreateSingleton(g_limbIK3204678, g_storage32047b0);
    g_limbIK32664f8 = g_limbIK3204678;
    CreateSingleton(g_speedSampler3204670, g_storage3204760);
    g_speedSampler3266500 = g_speedSampler3204670;
    CreateSingleton(g_refrDispatcher31df410, g_storage3204680);

    Functionbc1950();
    Functionbde4c0();
    Functionac8fe0(kWorldScale);

    GetStartMotionDriven();
    GetStartAnimationDriven();
    GetStartAllowRotation();
}
