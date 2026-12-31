// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the scrap heap is the merged bscore/ScrapHeap_ce01d0.h.
// SPDX-License-Identifier: CC0-1.0
// BSScript, UnlinkedTypes, PackedInstructionStream, InstructionFunctor: EXE_RTTI; the base class comes from BuildInstructionOffsetMapFunctor_14dbcf0.h
// UnpackInstructionsFunctor: EXE_RTTI; the image keeps it in an unnamed namespace, which is left out here; the class is a partial view
// UnpackInstructionsFunctor::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// Output14dcb40, ScrapOwner14dcb40, heap, output, OnArgument, OnInstruction, a_argument, a_opcode, a_offset, unk08, unk30: GUESS(low)
#pragma once

#include "../bscore/ScrapHeap_ce01d0.h"
#include "BuildInstructionOffsetMapFunctor_14dbcf0.h"

#include <cstddef>
#include <cstdint>

namespace BSScript
{
    namespace UnlinkedTypes
    {
        // What the functor builds; only its destructor is known.
        struct Output14dcb40
        {
            ~Output14dcb40();  // callee at 0x14d8fc0
        };

        // Owns one object together with the heap its memory came from.
        struct ScrapOwner14dcb40
        {
            ~ScrapOwner14dcb40()
            {
                if (heap != nullptr && output != nullptr) {
                    output->~Output14dcb40();
                    heap->Deallocate(output);
                    output = nullptr;
                }
            }

            ScrapHeap*     heap;    // 00
            Output14dcb40* output;  // 08
        };

        // Turns packed instructions back into plain ones.
        class UnpackInstructionsFunctor : public PackedInstructionStream::InstructionFunctor
        {
        public:
            ~UnpackInstructionsFunctor() override;  // compared: 0x14dcb40 (scalar deleting destructor)

            std::uint32_t OnArgument(const void* a_argument) override;                            // 01
            std::uint32_t OnInstruction(std::int32_t a_opcode, std::uint32_t a_offset) override;  // 02

            std::uint8_t      unk08[0x18];  // 08
            ScrapOwner14dcb40 output;       // 20
            std::uint8_t      unk30[0x10];  // 30
        };
        static_assert(offsetof(UnpackInstructionsFunctor, output) == 0x20, "UnpackInstructionsFunctor::output offset");
        static_assert(sizeof(UnpackInstructionsFunctor) == 0x40, "UnpackInstructionsFunctor size");
    }
}
