// Source exposure: mixed (pinned image, community and sibling headers, symbol and CrashLogger names).
// Code origin: follows gamebryo/nianimation/NiControllerManager_f4f100.h and the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf4f680 NiControllerManager::SaveBinary
// CI hash: 0xf4f680 ?SaveBinary@NiControllerManager@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "NiControllerManager_f4f680.h"

// Save the playback flag, sequence links and object palette in stream order.
void NiControllerManager::SaveBinary(NiStream& stream)
{
    NiTimeController::SaveBinary(stream);
    std::uint8_t flag = cumulative;
    stream.oStr->Write(flag);
    std::uint32_t count = sequenceArray.GetSize();
    stream.oStr->Write(count);
    for (std::uint32_t index = 0; index < count; ++index) {
        NiControllerSequence* sequence = sequenceArray.GetAt(index);
        if (sequence) {
            stream.SaveLinkID(sequence);
        }
    }
    stream.SaveLinkID(objectPalette);
}
