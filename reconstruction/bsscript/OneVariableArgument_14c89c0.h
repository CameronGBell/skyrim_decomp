// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::IFunctionArguments, BSScript::Internal::OneVariableArgument: EXE_RTTI; class names as the image's type descriptors give them
// IFunctionArguments::operator(), a_dst: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Part1491a00, Part1491a00::Clear, Part1491a00::unk00: GUESS(low) STANDIN
// OneVariableArgument::argument, ResizeScriptValues_9d5630, kScriptMemoryContext, a_values, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bsscript/NativeFunctionBase.h"

// The memory context for script allocations.
constexpr std::uint32_t kScriptMemoryContext = 20;

// A member that clears itself on destruction; only its first word is declared.
class Part1491a00
{
public:
    ~Part1491a00() { Clear(); }
    void Clear();  // callee at 0x1491a00

    std::uint64_t unk00;  // 00
};

// Sets the number of script values in the array and returns whether that worked. Callee at 0x9d5630.
bool ResizeScriptValues_9d5630(BSScrapArray<BSScript::Variable>& a_values, std::uint32_t a_size);

namespace BSScript
{
    // Makes the arguments of a script call.
    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();                                       // 00; callee at 0x1496cd0
        virtual bool operator()(BSScrapArray<Variable>& a_dst) const = 0;  // 01
    };
}

namespace BSScript
{
    namespace Internal
    {
        // The argument list of a call with one value.
        class OneVariableArgument : public BSScript::IFunctionArguments
        {
        public:
            OneVariableArgument();
            virtual ~OneVariableArgument() = default;                    // 00
            bool operator()(BSScrapArray<Variable>& a_dst) const override;  // 01; compared: 0x14c81c0

            Variable argument;  // 08
        };
        static_assert(sizeof(OneVariableArgument) == 0x18, "the size the deleting destructor frees");
    }
}
