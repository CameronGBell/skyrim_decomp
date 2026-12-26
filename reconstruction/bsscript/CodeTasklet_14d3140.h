// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and 2013 map names through the included bsscript/CodeTasklet_14d16e0.h; through its merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; placeholder names; the shared types come unchanged from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CodeTasklet, InstructionReader, Operand, Variable, TypeInfo, Stack, ErrorLogger, BSFixedString: declared and labelled in the included bsscript/CodeTasklet_14d16e0.h and the headers it includes
// CodeTasklet_14d3140: GUESS(low) STANDIN; a view of the shared CodeTasklet that adds the handlers of this unit
// CodeTasklet_14d3140::ExecuteStringConcat, CodeTasklet_14d3140::MakeString, CodeTasklet_14d3140::ReportError: GUESS(low)
// CodeTasklet_14d3140::SetString, CodeTasklet_14d3140::GetLength: GUESS(low); members of Variable and BSFixedString in the image, declared here because the shared views lack them
// ScrapBuffer_14d3140, ScrapBuffer_14d3140::ScrapBuffer_14d3140, ScrapBuffer_14d3140::~ScrapBuffer_14d3140, ScrapBuffer_14d3140::buffer: GUESS(low) STANDIN
// g_str_1b2c198, g_str_1b2c1b8: GUESS(low)
// a_reader, a_value, a_text, a_message, a_size, a_alignment: GUESS(low); parameters
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bsscript/CodeTasklet_14d16e0.h"

// Error messages of the handlers below (text in the image).
extern const char g_str_1b2c198[];  // rva: 0x1b2c198
extern const char g_str_1b2c1b8[];  // rva: 0x1b2c1b8

// Short-lived memory of the running thread, given back when the buffer goes away.
class ScrapBuffer_14d3140
{
public:
    ScrapBuffer_14d3140(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcddf40
    ~ScrapBuffer_14d3140();                                              // callee at 0xcddfd0

    void* buffer;  // 00
};
static_assert(sizeof(ScrapBuffer_14d3140) == 0x8, "ScrapBuffer_14d3140 size");

namespace BSScript
{
    namespace Internal
    {
        // More instruction handlers of the shared tasklet: joining strings.
        class CodeTasklet_14d3140 : public CodeTasklet
        {
        public:
            void ExecuteStringConcat(InstructionReader& a_reader);  // compared: 0x14d3140

            // Makes a value of the string type hold a text.
            static void SetString(Variable& a_value, const BSFixedString& a_text);  // callee at 0x14906d0
            // The number of characters of a pooled string.
            static std::uint32_t GetLength(const BSFixedString& a_text);  // callee at 0xeb1380

            // A value of the string type that holds a text.
            static Variable MakeString(const BSFixedString& a_text)
            {
                Variable result{TypeInfo(TypeInfo::kString)};
                SetString(result, a_text);
                return result;
            }

            // Posts a message as an error, together with where the stack is in its script.
            void ReportError(const char* a_message)
            {
                char message[0x400];
                stack->WriteTrace(a_message, ErrorLogger::Severity::kError, message, sizeof(message));
                errorLogger->PostError(message, ErrorLogger::Severity::kError);
            }
        };
        static_assert(sizeof(CodeTasklet_14d3140) == sizeof(CodeTasklet), "CodeTasklet_14d3140 adds no members");
    }
}
