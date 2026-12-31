// Source exposure: mixed (the headers named in the header of this unit, sibling decompilation names and code among them; the pinned image listing).
// Code origin: adapted; the form follows the merged bsscript/VirtualMachine_14c1780.cpp
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14c0040 BSScript::Internal::VirtualMachine::SaveRunningStacks
// CI hash: 0x14c0040 ?SaveRunningStacks@VirtualMachine@Internal@BSScript@@QEAA_NAEAVBSStorage@@@Z
// Adapted bodies: VirtualMachine::SaveRunningStacks follows the merged VirtualMachine::SaveFunctionMessages (bsscript/VirtualMachine_14c1780.cpp), which is adapted from the sibling file below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_9_o2.cpp:9 (through that unit; not opened here; CC0-1.0)
#include "VirtualMachine_14c0040.h"

namespace BSScript
{
    namespace Internal
    {
        // Writes the next stack ID, the number of running stacks and the stacks; reports and returns false after a failed write.
        bool VirtualMachine::SaveRunningStacks(BSStorage& a_storage)
        {
            bool bSuccess = a_storage.WriteValue(nextStackID) == BSStorageDefs::ErrorCode::kNone &&
                            a_storage.WriteValue(allRunningStacks.size()) == BSStorageDefs::ErrorCode::kNone;
            if (bSuccess) {
                WriteFunctor_14c0040 functor = { &a_storage, this, true };
                Function14c4190(allRunningStacks, &functor);
                bSuccess = functor.bSuccess;
            }
            if (!bSuccess) {
                FormatAndPostMessage(kText_1b2b250, Severity::kError);
            }
            return bSuccess;
        }
    }
}
