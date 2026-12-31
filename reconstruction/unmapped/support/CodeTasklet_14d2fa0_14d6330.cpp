// Source exposure: mixed (names and declarations from the sibling decompilation through the included header; the pinned image listing).
// Code origin: the function is original, from the pinned image listing; the types come from the merged CodeTasklet_14d2fa0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14d6330 BSScript::Internal::CodeTasklet_14d2fa0::SetupFromStack
// CI hash: 0x14d6330 ?SetupFromStack@CodeTasklet_14d2fa0@Internal@BSScript@@AEAAXAEAVBSBitReader_14d2fa0@@@Z
// Adapted bodies: none
#include "CodeTasklet_14d2fa0_14d6330.h"

namespace BSScript
{
namespace Internal
{
// Takes the top frame of the stack. When the frame is in use, notes where the instructions of its function are, puts the reader
// where the frame is in them, and notes the page of the stack that holds the frame.
void CodeTasklet_14d2fa0::SetupFromStack(BSBitReader_14d2fa0& akArgStream)
{
    pInstructionDataStart = nullptr;
    ubJumpBitCount = 0;
    ubLocalVarBitCount = 0;
    ubMemberVarBitCount = 0;
    uiInstructionDataBitCount = 0;
    uiFrameMemoryPage = 0;
    pTopFrame = pStack->pTop;
    if (pTopFrame && pTopFrame->unk3C) {
        BSTSmartPointer_14d2fa0<ScriptFunction_14d2fa0> function;
        const InstructionStream_14d2fa0* instructions = nullptr;
        if (pTopFrame->pOwningFunction) {
            function = pTopFrame->pOwningFunction;
            instructions = &function.pPtr->instructions;
        }
        if (instructions) {
            unsigned __int64* const data = instructions->pInstructionData;
            pInstructionDataStart = data;
            if (data) {
                ubJumpBitCount = instructions->ubJumpBitCount;
                ubLocalVarBitCount = instructions->ubLocalVarBitCount;
                ubMemberVarBitCount = instructions->ubMemberVarBitCount;
                uiInstructionDataBitCount = instructions->uiBitCount;
                akArgStream.SetBitPosition(data, pTopFrame->uiIP);
            }
        }
        uiFrameMemoryPage = pStack->GetPageForFrame(pTopFrame);
    }
}
}
}
