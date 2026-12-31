// Source exposure: mixed (pinned image, community and sibling headers, symbol and CrashLogger names).
// Code origin: follows gamebryo/nianimation/NiControllerManager_f4f100.h and the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf4f360 NiControllerManager::LoadBinary
// CI hash: 0xf4f360 ?LoadBinary@NiControllerManager@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "NiControllerManager_f4f360.h"

// Read the cumulative flag, defer the sequence links and retain the resolved palette.
void NiControllerManager::LoadBinary(NiStream& stream)
{
    NiTimeController::LoadBinary(stream);
    std::uint8_t flag;
    stream.iStr->Read(flag);
    cumulative = flag != 0;
    stream.ReadSequenceLinks();
    objectPalette = static_cast<NiAVObjectPalette*>(stream.ResolveLinkID());
}
