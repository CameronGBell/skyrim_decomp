// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcd5af0 BSGameSound::Functioncd5af0
// Adapted bodies: none
#include "BSGameSound_cd5af0.h"

// Updates the playback state of the sound from its type, flags and distance: sets the 0x20000 flag and stops it
// when the attenuation rules say it is out of range, and restarts it once it is back in range. Always reports true.
bool BSGameSound::Functioncd5af0()
{
    bool attenuates = TestBit(soundType, 0);
    if (outputModel) {
        attenuates = outputModel->Unk_04() && outputModel->Unk_01();
    }
    if (!attenuates) {
        attenuates = TestBit(soundType, 2);
        if (outputModel) {
            attenuates = outputModel->Unk_04() && outputModel->Unk_02();
        }
    }
    if (attenuates) {
        if (!TestBit(soundType, 4) && !TestBit(flags, 17) && TestBit(flags, 5) &&
            (soundType & 0x3800u) != 0 && !TestBit(soundType, 12) && !(unk74 >= listenerDistance)) {
            Unk_17();
            flags |= 0x20000u;
            return true;
        }
    }
    if (TestBit(flags, 17) && !TestBit(flags, 6) && unk74 > listenerDistance) {
        flags &= ~0x20000u;
        if (callback90) {
            callback90(unkA0, durationMilliseconds);
            unkA0 = nullptr;
            callback90 = nullptr;
        }
        Unk_15();
    }
    return true;
}
