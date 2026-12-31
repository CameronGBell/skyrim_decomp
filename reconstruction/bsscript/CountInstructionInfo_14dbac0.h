// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSScript, UnlinkedTypes, InstructionStream, InstructionFunctor, CountInstructionInfo: EXE_RTTI; the image keeps the last one in an unnamed namespace, which is left out here
// ByteCode, Argument, GetBitStreamSize: CRASHLOGGER_PDB(59818@2026.10.24)
// Opcode, kJump0, kJump1, kJump2, kCall0, kCall1, kCall2, kOpcodeBits, kArgumentCountBits: GUESS(low); meanings read from what the callbacks add for them
// OnArgument, OnInstruction, bitCount, jumpCount, argumentCount, argumentIndex, unk18, unk1C, a_argument, a_opcode, a_argumentCount, a_unk18, a_unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSScript
{
    namespace ByteCode
    {
        class Argument
        {
        public:
            // The number of bits the argument takes up in a packed stream.
            std::uint32_t GetBitStreamSize(std::uint32_t a_unk18, std::uint32_t a_unk1C) const;  // callee at 0x14a29f0
        };
    }

    namespace UnlinkedTypes
    {
        class InstructionStream
        {
        public:
            // What a walk over the stream calls for each argument and for each instruction.
            class InstructionFunctor
            {
            public:
                virtual ~InstructionFunctor();                                                                  // 00
                virtual std::uint32_t OnArgument(const ByteCode::Argument& a_argument) = 0;                     // 01
                virtual std::uint32_t OnInstruction(std::int32_t a_opcode, std::uint32_t a_argumentCount) = 0;  // 02
            };
        };

        // Adds up how many bits a function's instructions need once they are packed.
        class CountInstructionInfo : public InstructionStream::InstructionFunctor
        {
        public:
            static constexpr std::uint32_t kOpcodeBits = 6;
            static constexpr std::uint32_t kArgumentCountBits = 9;

            // The script operations that take more room than their number and their arguments.
            enum Opcode : std::int32_t
            {
                kJump0 = 0x14,
                kJump1 = 0x15,
                kJump2 = 0x16,
                kCall0 = 0x17,
                kCall1 = 0x18,
                kCall2 = 0x19
            };

            std::uint32_t OnArgument(const ByteCode::Argument& a_argument) override;                     // compared: 0x14dbb10
            std::uint32_t OnInstruction(std::int32_t a_opcode, std::uint32_t a_argumentCount) override;  // compared: 0x14dbac0

            std::uint32_t bitCount;       // 08
            std::uint32_t jumpCount;      // 0C
            std::uint32_t argumentCount;  // 10
            std::uint32_t argumentIndex;  // 14
            std::uint32_t unk18;          // 18
            std::uint32_t unk1C;          // 1C
        };
        static_assert(offsetof(CountInstructionInfo, bitCount) == 0x08, "CountInstructionInfo::bitCount offset");
        static_assert(offsetof(CountInstructionInfo, unk1C) == 0x1C, "CountInstructionInfo::unk1C offset");
    }
}
