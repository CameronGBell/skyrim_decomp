// Source exposure: mixed (names and declarations from the sibling decompilation; bsscript/VirtualMachine_14b0e40.h and bscore/BSStorage.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation, with main's classes and the places of the pinned image listing.
// BSStorageDefs, ErrorCode, WriteValue, kNone: from bscore/BSStorage.h, labelled there
// Function14c39f0, Function14c37e0, kText_1b2b500, a_queue, a_functor, Internal: GUESS(low); names chosen here
// WriteFunctor_14c1780, pStorage, pInterface, bSuccess, functor: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names from the file named in the .cpp, the address added here
// BSScript, VirtualMachine, IVMSaveLoadInterface, BSStorage, funcMsgQueue, overflowFuncMsgs, uiWaitingFunctionMessages, FunctionMessage, FormatAndPostMessage, Severity, BSTArray, BSTCommonLLMessageQueue, kError: from the included headers, labelled there
#pragma once

#include "bscore/BSStorage.h"
#include "bsscript/VirtualMachine_14b0e40.h"

extern const char kText_1b2b500[];  // text at 0x1b2b500

namespace BSScript
{
    namespace Internal
    {
        // What the two message queues get to write themselves with.
        struct WriteFunctor_14c1780
        {
            BSStorage* pStorage;                 // 00
            IVMSaveLoadInterface* pInterface;    // 08
            bool bSuccess;                       // 10, cleared when a write fails
        };
        static_assert(sizeof(WriteFunctor_14c1780) == 0x18, "WriteFunctor_14c1780 size");

        void Function14c39f0(BSTCommonLLMessageQueue<FunctionMessage>* a_queue, WriteFunctor_14c1780* a_functor);  // callee at 0x14c39f0, declared only
        void Function14c37e0(BSTArray<FunctionMessage>* a_queue, WriteFunctor_14c1780* a_functor);                 // callee at 0x14c37e0, declared only
    }
}
