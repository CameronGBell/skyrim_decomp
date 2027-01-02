// Source exposure: mixed (the public Fallout 4 sibling decompilation; bscore/BSStorage.h and bsscript/VirtualMachine_14b0e40.h, labelled there; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14c1160 BSScript::Internal::VirtualMachine_14c1160::SaveStacks
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_8_f4.cpp:1098
// Adapted bodies: SaveStacks, from that file (CC0-1.0); the message goes to the log without a cached copy here
#include "VirtualMachine_14c1160.h"

namespace BSScript
{
    namespace Internal
    {
        // Writes every running stack to the storage; reports and returns false when one of them cannot be written.
        bool VirtualMachine_14c1160::SaveStacks(BSStorage& a_storage)
        {
            bool bSuccess;
            {
                WriteStacksFunctor kwriteFunctor = { &a_storage, handlePolicy, this, this, stackCallbackSaveInterface, true };
                Function14c43f0(allRunningStacks, &kwriteFunctor);
                bSuccess = kwriteFunctor.bSuccess;
            }
            if (!bSuccess) {
                FormatAndPostMessage(kText_1b2b468, Severity::kError);
            }
            return bSuccess;
        }
    }
}
