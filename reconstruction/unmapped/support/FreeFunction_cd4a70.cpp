// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcd4a70 Functioncd4a70
// Adapted bodies: none
#include "FreeFunction_cd4a70.h"

// Invokes virtual slot 7 on the entry when present, then notifies the audio manager.
void Functioncd4a70(ObjCd4a70* a_obj, std::uint64_t a_unused, std::uint16_t a_code)
{
    (void)a_unused;
    if (a_obj->entry00 != nullptr) {
        a_obj->entry00->V7();
        CallCcbd30(GetAudioMgrCca610(), a_obj->entry00, a_code, 0u);
    }
}
