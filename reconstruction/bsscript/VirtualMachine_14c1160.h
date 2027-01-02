// Source exposure: mixed (the public Fallout 4 sibling decompilation; bscore/BSStorage.h and bsscript/VirtualMachine_14b0e40.h, labelled there; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_8_f4.cpp:1098
// WriteStacksFunctor, bSuccess, SaveStacks, kwriteFunctor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pStorage, pHandlePolicy, pSaveLoadInterface, pVM, pStackCallbackSaveInterface: GUESS(low); after the members of the sibling's functor, pointers here
// VirtualMachine_14c1160: GUESS(low) STANDIN; the merged VirtualMachine with the method it does not declare
// Function14c43f0, a_table, a_functor, a_storage, kText_1b2b468: GUESS(low)
// BSScript, Internal, VirtualMachine, IVirtualMachine, IVMSaveLoadInterface, IObjectHandlePolicy, IStackCallbackSaveInterface, Stack, VMStackID, BSTSmartPointer, BSTScatterTable, BSStorage, handlePolicy, stackCallbackSaveInterface, allRunningStacks, FormatAndPostMessage, Severity: from the included headers, labelled there
#pragma once

#include "bscore/BSStorage.h"
#include "bsscript/VirtualMachine_14b0e40.h"

extern const char kText_1b2b468[];  // text at 0x1b2b468

namespace BSScript
{
    namespace Internal
    {
        // What the table of running stacks gets to write the stacks themselves with.
        struct WriteStacksFunctor
        {
            BSStorage* pStorage;                                       // 00
            IObjectHandlePolicy* pHandlePolicy;                        // 08
            IVMSaveLoadInterface* pSaveLoadInterface;                  // 10
            IVirtualMachine* pVM;                                      // 18
            IStackCallbackSaveInterface* pStackCallbackSaveInterface;  // 20
            bool bSuccess;                                             // 28, cleared when a write fails
        };
        static_assert(sizeof(WriteStacksFunctor) == 0x30, "WriteStacksFunctor size");

        void Function14c43f0(BSTScatterTable<VMStackID, BSTSmartPointer<Stack>>& a_table, WriteStacksFunctor* a_functor);  // callee at 0x14c43f0, declared only

        class VirtualMachine_14c1160 : public VirtualMachine
        {
        public:
            bool SaveStacks(BSStorage& a_storage);  // compared: 0x14c1160
        };
    }
}
