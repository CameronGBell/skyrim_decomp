// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the merged units bsscript/VirtualMachine_14b0e40.h, bsscript/CodeTasklet_14d16e0.h, bsscript/BSTHashMap_14ca280.cpp, bscore/BSTScatterTable.h, bscore/BSTScatterTableKernel_12b7770.h and unmapped/support/Table14c9f60.cpp, labelled there; the CrashLogger PDB names; the pinned image listing).
// Code origin: SetWaitingForLatent adapted from the cited sibling body, corrected to the pinned image listing; the table bodies follow the merged units named above
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14273e140.cpp:724
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14b9ee0 BSScript::Internal::VirtualMachine_14b9ee0::SetWaitingForLatent
// Adapted bodies: SetWaitingForLatent, from that file (CC0-1.0); in the header Lookup, from the merged bsscript/BSTHashMap_14ca280.cpp, and SetAtImpl, ConstructEntry, HashOf and GetNewEntry, from the merged bscore/BSTScatterTable.h and bscore/BSTScatterTableKernel_12b7770.h
#include "VirtualMachine_14b9ee0.h"

namespace BSScript
{
    namespace Internal
    {
        // Puts a running stack on hold until its latent function returns, and lets go of the script object it runs on.
        // NOTE: original passes the null pointer of the unknown stack on to the trace.
        void VirtualMachine_14b9ee0::SetWaitingForLatent(VMStackID a_stackID)
        {
            BSSpinLockGuard lock(runningStacksLock);
            BSTSmartPointer<Stack> stack;
            if (allRunningStacks.Lookup(a_stackID, stack)) {
                if (stack->state == kRunning) {
                    BSTSmartPointer<Stack> waitingStack;
                    if (waitingLatentReturns.Lookup(a_stackID, waitingStack)) {
                        AutoMemContext context(kScriptGeneralContext);
                        char error[1024];
                        stack->WriteTrace(kText_1b2a910, ErrorLogger::Severity::kError, error, 1024);
                        errorLogger->PostError(error, ErrorLogger::Severity::kError);
                    } else {
                        stack->state = kWaitingOnLatentFunction;
                        NoOpPreviousValueFunctor<BSTSmartPointer<Stack>> previous;
                        waitingLatentReturns.SetAtImpl(a_stackID, stack, previous);
                        BSTSmartPointer<Object> object(stack->top->self.GetObject());
                        if (object) {
                            UnlockForRunning(object.get(), stack.get());
                        }
                    }
                } else {
                    AutoMemContext context(kScriptGeneralContext);
                    char text[1024];
                    FormatString(text, 1024, kText_1b2a970, a_stackID);
                    char error[1024];
                    stack->WriteTrace(text, ErrorLogger::Severity::kError, error, 1024);
                    errorLogger->PostError(error, ErrorLogger::Severity::kError);
                }
            } else {
                AutoMemContext context(kScriptGeneralContext);
                char text[1024];
                FormatString(text, 1024, kText_1b2a9d0, a_stackID);
                char error[1024];
                stack->WriteTrace(text, ErrorLogger::Severity::kError, error, 1024);
                errorLogger->PostError(error, ErrorLogger::Severity::kError);
            }
        }
    }
}
