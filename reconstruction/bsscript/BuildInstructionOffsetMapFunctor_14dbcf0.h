// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the map is the merged unmapped/support/Function_14dc150.h.
// SPDX-License-Identifier: CC0-1.0
// BSScript, UnlinkedTypes, PackedInstructionStream, InstructionFunctor: EXE_RTTI
// BuildInstructionOffsetMapFunctor_14dbcf0: STANDIN EXE_RTTI; BuildInstructionOffsetMapFunctor in the image, which keeps it in an unnamed namespace
// OnArgument, OnInstruction, instructionIndex, unk0C, unk10, indexByOffset, a_argument, a_opcode, a_offset, replaced: GUESS(low)
#pragma once

#include "../unmapped/support/Function_14dc150.h"

#include <cstddef>
#include <cstdint>

namespace BSScript
{
    namespace UnlinkedTypes
    {
        class PackedInstructionStream
        {
        public:
            // What a walk over the packed stream calls for each argument and for each instruction.
            class InstructionFunctor
            {
            public:
                virtual ~InstructionFunctor();                                                           // 00
                virtual std::uint32_t OnArgument(const void* a_argument) = 0;                            // 01
                virtual std::uint32_t OnInstruction(std::int32_t a_opcode, std::uint32_t a_offset) = 0;  // 02
            };
        };

        // Remembers which instruction starts at which place of the packed stream.
        // The merged BuildInstructionOffsetMapFunctor_14dc860.h has only a destructor and leaves these fields unnamed.
        class BuildInstructionOffsetMapFunctor_14dbcf0 : public PackedInstructionStream::InstructionFunctor
        {
        public:
            std::uint32_t OnInstruction(std::int32_t a_opcode, std::uint32_t a_offset) override;  // compared: 0x14dbcf0

            std::uint32_t     instructionIndex;  // 08
            std::uint32_t     unk0C;             // 0C
            std::uint64_t     unk10;             // 10
            Function_14dc150  indexByOffset;     // 18
        };
        static_assert(offsetof(BuildInstructionOffsetMapFunctor_14dbcf0, indexByOffset) == 0x18, "BuildInstructionOffsetMapFunctor_14dbcf0::indexByOffset offset");
        static_assert(sizeof(BuildInstructionOffsetMapFunctor_14dbcf0) == 0x40, "BuildInstructionOffsetMapFunctor_14dbcf0 size");
    }
}
