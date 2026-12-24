// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x152470 BSAutoQueuedResourceCollection<AnimationSystemUtils::TESModelAndAnimationHandles>::`scalar deleting destructor'
// CI hash: 0x152470 ??_G?$BSAutoQueuedResourceCollection@VTESModelAndAnimationHandles@AnimationSystemUtils@@@@UEAAPEAXI@Z
// 0x19bab0 BSAutoQueuedResourceCollection<BShkbHkxDB::QueuedHandles>::`scalar deleting destructor'
// CI hash: 0x19bab0 ??_G?$BSAutoQueuedResourceCollection@VQueuedHandles@BShkbHkxDB@@@@UEAAPEAXI@Z
// 0x1b4420 BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>::`scalar deleting destructor'
// CI hash: 0x1b4420 ??_G?$BSAutoQueuedResourceCollection@VTESQueuedHandles@TESModelDB@@@@UEAAPEAXI@Z
// 0x1ec2d0 BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles>::`scalar deleting destructor'
// CI hash: 0x1ec2d0 ??_G?$BSAutoQueuedResourceCollection@VQueuedHandles@BSTextureDB@@@@UEAAPEAXI@Z
// 0x434940 BSAutoQueuedResourceCollection<BSFaceGenDB::TRI::QueuedHandles>::`scalar deleting destructor'
// CI hash: 0x434940 ??_G?$BSAutoQueuedResourceCollection@VQueuedHandles@TRI@BSFaceGenDB@@@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "BSAutoQueuedResourceCollection_152470.h"

// Emission helper, not compared (docs/declaration-kit.md): constructing the class makes the compiler emit its
// vftable and the deleting destructor beside it.
template <class HANDLES>
BSAutoQueuedResourceCollection<HANDLES>::BSAutoQueuedResourceCollection()
{
}

template class BSAutoQueuedResourceCollection<AnimationSystemUtils::TESModelAndAnimationHandles>;
template class BSAutoQueuedResourceCollection<BShkbHkxDB::QueuedHandles>;
template class BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>;
template class BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles>;
template class BSAutoQueuedResourceCollection<BSFaceGenDB::TRI::QueuedHandles>;
