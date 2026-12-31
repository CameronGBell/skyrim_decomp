// Source exposure: mixed (CrashLogger PDB names, the pinned image, community declarations, New Vegas and Fallout 3 sibling helpers through gamebryo/nimain/NiPointer.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Adapted bodies: gamebryo/nimain/NiPointer.h supplies the NiPointer destructor adapted from the New Vegas and Fallout 3 siblings credited there.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles the former NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles the former NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ac630 BGSSceneActionPackage::IsRunningPackage
// CI hash: 0x3ac630 ?IsRunningPackage@BGSSceneActionPackage@@UEAA_NPEAVBGSScene@@PEAVTESPackage@@PEAVTESObjectREFR@@@Z
#include "BGSSceneActionPackage_3ac630.h"

// Whether the package is the one the action is at and the reference is the action's actor.
bool BGSSceneActionPackage::IsRunningPackage(BGSScene* a_scene, TESPackage* a_package, TESObjectREFR* a_ref)
{
    bool running = false;
    if (packages.size != 0 && packages.Data()[currentPackageIndex] == a_package) {
        BSPointerHandle<TESObjectREFR> handle;
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> actor(
            a_scene->parentQuest->CreateRefHandleByAliasID(handle, actorID));
        if (actor.get() == a_ref) {
            running = true;
        }
    }
    return running;
}
