// Source exposure: mixed (the pinned image listing; the names and the bit position of the merged CodeTasklet_14d2fa0.h, which come from the Fallout 4 sibling; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; BSBitReader::GetBitPosition is adapted from the merged unmapped/support/CodeTasklet_14d2fa0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14cfb10 BSScript::Internal::CodeTasklet::CompleteFunctionCall
// CI hash: 0x14cfb10 ?CompleteFunctionCall@CodeTasklet@Internal@BSScript@@AEAAXAEAVBSBitReader@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: BSBitReader::GetBitPosition, from the merged unmapped/support/CodeTasklet_14d2fa0.h, which adapted it from momusdigital/f4_decomp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_3_f4.cpp:745 through that header, for BSBitReader::GetBitPosition (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_f_f4.cpp:247 resembles CodeTasklet::CompleteFunctionCall (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Opcode, kCallMethod, kCallParent, kCallStatic, kGetProperty, kSetProperty, kOpcodeBits, kArgumentCountBits, opcode, restCount, target, hasTarget, text, value: GUESS(low)
#include "CodeTasklet_14cfb10.h"

namespace BSScript
{
    namespace Internal
    {
        namespace
        {
            constexpr std::uint32_t kOpcodeBits = 6;
            constexpr std::uint32_t kArgumentCountBits = 9;

            // The instructions that run a function.
            enum Opcode : std::uint32_t
            {
                kCallMethod = 0x17,
                kCallParent = 0x18,
                kCallStatic = 0x19,
                kGetProperty = 0x1C,
                kSetProperty = 0x1D
            };
        }

        // Reads the call instruction once more after the function has ended, stores what it returned and moves on to the next instruction.
        void CodeTasklet::CompleteFunctionCall(BSBitReader& a_reader)
        {
            if (a_reader.GetBitPosition(pInstructionDataStart) >= uiInstructionDataBitCount) {
                char text[kErrorTextSize];
                FormatError(pStack, g_endAfterCallError, ErrorLogger::kError, text, kErrorTextSize);
                rkErrorLogger.PostError(text, ErrorLogger::kError);
                return;
            }

            const std::uint32_t opcode = static_cast<std::uint32_t>(a_reader.ReadFixedBits<kOpcodeBits>());
            std::uint64_t       restCount = 0;
            ByteCode::Argument  target;
            bool                hasTarget = true;
            switch (opcode) {
            case kCallMethod:
            case kCallParent:
            case kCallStatic:
                restCount = a_reader.ReadBits(kArgumentCountBits);
                ByteCode::Argument::SkipBitStream(a_reader, ubLocalVarBitCount, ubMemberVarBitCount);
                if (opcode == kCallMethod || opcode == kCallStatic) {
                    ByteCode::Argument::SkipBitStream(a_reader, ubLocalVarBitCount, ubMemberVarBitCount);
                }
                target.Read(a_reader, ubLocalVarBitCount, ubMemberVarBitCount);
                break;
            case kGetProperty:
            case kSetProperty:
                ByteCode::Argument::SkipBitStream(a_reader, ubLocalVarBitCount, ubMemberVarBitCount);
                ByteCode::Argument::SkipBitStream(a_reader, ubLocalVarBitCount, ubMemberVarBitCount);
                if (opcode == kGetProperty) {
                    target.Read(a_reader, ubLocalVarBitCount, ubMemberVarBitCount);
                } else {
                    restCount = 1;
                    hasTarget = false;
                }
                break;
            default: {
                char text[kErrorTextSize];
                FormatError(pStack, g_invalidAfterCallError, ErrorLogger::kError, text, kErrorTextSize);
                rkErrorLogger.PostError(text, ErrorLogger::kError);
                break;
            }
            }

            // NOTE: original comes here after the error too, with a target that was not read.
            if (hasTarget) {
                const Variable value = pStack->GetReturnValue();
                SetVariable(target, value);
            }

            // The arguments of the call are not needed any more.
            for (std::uint32_t i = 0; i < restCount; ++i) {
                ByteCode::Argument::SkipBitStream(a_reader, ubLocalVarBitCount, ubMemberVarBitCount);
            }
        }
    }
}
