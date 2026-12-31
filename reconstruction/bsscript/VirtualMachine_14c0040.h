// Source exposure: mixed (bsscript/VirtualMachine_14b0e40.h, bsscript/VirtualMachine_14c1780.h and bscore/BSStorage.h, labelled there, sibling decompilation names and code among them; the pinned image listing).
// Code origin: adapted; the form follows the merged bsscript/VirtualMachine_14c1780.cpp
// SPDX-License-Identifier: CC0-1.0
// SaveRunningStacks, Function14c4190, WriteFunctor_14c0040, pMachine, kText_1b2b250, a_table, a_functor: GUESS(low)
// pStorage, bSuccess: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names of the merged bsscript/VirtualMachine_14c1780.h
// BSScript, VirtualMachine, BSStorage, nextStackID, allRunningStacks, BSTScatterTable, VMStackID, BSTSmartPointer, Stack, FormatAndPostMessage, Severity, WriteValue: from the included headers, labelled there
#pragma once

#include "bscore/BSStorage.h"
#include "bsscript/VirtualMachine_14b0e40.h"

extern const char kText_1b2b250[];  // text at 0x1b2b250

namespace BSScript
{
    namespace Internal
    {
        // What the table of running stacks gets to write itself with.
        struct WriteFunctor_14c0040
        {
            BSStorage* pStorage;       // 00
            VirtualMachine* pMachine;  // 08
            bool bSuccess;             // 10
        };
        static_assert(sizeof(WriteFunctor_14c0040) == 0x18, "WriteFunctor_14c0040 size");

        void Function14c4190(BSTScatterTable<VMStackID, BSTSmartPointer<Stack>>& a_table, WriteFunctor_14c0040* a_functor);  // callee at 0x14c4190, declared only
    }
}
