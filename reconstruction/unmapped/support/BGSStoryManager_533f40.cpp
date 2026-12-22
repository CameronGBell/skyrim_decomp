// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x533f40 BGSStoryManager::ctor
// CI hash: 0x533f40 ??0BGSStoryManager@@QEAA@XZ
// Adapted bodies: none.
#include "BGSStoryManager_533f40.h"

// Register the story manager and create its root under the story allocation tag.
BGSStoryManager::BGSStoryManager() :
    owner(nullptr), table(&g_storyManagerEnd), root(nullptr), next(1), pending(nullptr)
{
    BGSStoryManagerTag tag(0x5a);
    root = new BGSStoryManagerRoot;
}
