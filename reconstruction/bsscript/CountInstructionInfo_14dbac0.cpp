// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x14dbac0 BSScript::UnlinkedTypes::CountInstructionInfo::OnInstruction
// CI hash: 0x14dbac0 ?OnInstruction@CountInstructionInfo@UnlinkedTypes@BSScript@@UEAAIHI@Z
// CI hash: 0x14dbb10 ?OnArgument@CountInstructionInfo@UnlinkedTypes@BSScript@@UEAAIAEBVArgument@ByteCode@3@@Z
// 0x14dbb10 BSScript::UnlinkedTypes::CountInstructionInfo::OnArgument
// Adapted bodies: none
#include "CountInstructionInfo_14dbac0.h"

// Counts the fixed part of one instruction and starts on its arguments; the last argument of a jump is counted apart.
std::uint32_t BSScript::UnlinkedTypes::CountInstructionInfo::OnInstruction(std::int32_t a_opcode, std::uint32_t a_argumentCount)
{
    bitCount += kOpcodeBits;
    argumentCount = a_argumentCount;
    argumentIndex = 0;

    switch (a_opcode) {
    case kJump0:
    case kJump1:
    case kJump2:
        ++jumpCount;
        argumentCount = a_argumentCount - 1;
        break;
    case kCall0:
    case kCall1:
    case kCall2:
        bitCount += kArgumentCountBits;
        break;
    }
    return 1;
}

// Counts one argument, unless it lies past the ordinary arguments of the instruction.
std::uint32_t BSScript::UnlinkedTypes::CountInstructionInfo::OnArgument(const ByteCode::Argument& a_argument)
{
    if (argumentIndex < argumentCount) {
        bitCount += a_argument.GetBitStreamSize(unk18, unk1C);
    }
    ++argumentIndex;
    return 1;
}
