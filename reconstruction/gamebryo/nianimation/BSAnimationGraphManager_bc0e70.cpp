// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; the merged gamebryo/nianimation/BSAnimationGraphManager_bc0fc0.cpp; the sources of the included gamebryo/nianimation/BSAnimationGraphManager_bc0fc0.h, CrashLogger PDB names among them, labelled there).
// Code origin: written from the pinned image listing; the steps are those of BSAnimationGraphManager::Functionbc0fc0 in the merged BSAnimationGraphManager_bc0fc0.cpp; names as labelled in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbc0e70 BSAnimationGraphManager::Functionbc0e70
// CI hash: 0xbc0e70 ?Functionbc0e70@BSAnimationGraphManager@@QEAA_NPEAXAEBUChannelArray_bc0fc0@@@Z
// Adapted bodies: BSAnimationGraphManager::Functionbc0e70 follows BSAnimationGraphManager::Functionbc0fc0 of the merged BSAnimationGraphManager_bc0fc0.cpp (the whole method; only the last call is another one)
// Labels: in the header of this unit.
#include "BSAnimationGraphManager_bc0e70.h"
// Gathers the manager's own channels and the given ones in a scrap array and passes that on with the flag set.
bool BSAnimationGraphManager::Functionbc0e70(void* a_arg1, const ChannelArray_bc0fc0& a_channels)
{
    const std::uint32_t added = a_channels.used;
    const std::uint32_t bound = boundChannels.used;
    BSScrapArray<ChannelRef_bc0fc0> channels(bound + added);
    boundChannels.AppendTo(channels);
    a_channels.AppendTo(channels);
    return Functionbc1c10(a_arg1, true, channels);
}
