// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation, through MsgFormat_e57110.h; CommonLibSSE-NG declarations and CrashLogger PDB names, through GASEnvironment_d2b910.h).
// Code origin: original reconstruction from the pinned image listing, on the merged message format of MsgFormat_e57110.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TextFormat_d1ad40, SpanFormatter_d1ad40, TextFormatter_d1ad40, FormatSpan, FormatText, Parse, span, a_target, a_format, a_value, a_formatter, a_allocated, unk<offset>, written: GUESS(low) STANDIN
// NextFormatter, Bind, DataSize, MemPool: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members of MsgFormat there, as in MsgFormat_e57110.h
// FinishFormatD: CRASHLOGGER_PDB(59818@2026.10.24); a member of Scaleform::MsgFormat there
// StackMemPool, Formatterd70d40: from MsgFormat_e57110.h, labelled there
// FormatText_d1ad40, FormatTarget_d2b910, TextSpan_d2b910: from GASEnvironment_d2b910.h, labelled there
// Adapted bodies: FormatSpan and FormatText, the steps of MsgFormat::FormatText in the merged MsgFormat_e57110.cpp
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASEnvironment_d2b910.h"
#include "MsgFormat_e57110.h"

class TextFormat_d1ad40;

// Writes a piece of text into a message.
class SpanFormatter_d1ad40 : public Formatterd70d40
{
public:
    SpanFormatter_d1ad40(TextFormat_d1ad40& a_format, const TextSpan_d2b910& a_value);  // callee at 0xd70550

    TextSpan_d2b910 span;  // 18
};
static_assert(sizeof(SpanFormatter_d1ad40) == 0x28, "SpanFormatter_d1ad40 size");

// Writes a text that ends with a zero into a message.
class TextFormatter_d1ad40 : public Formatterd70d40
{
public:
    TextFormatter_d1ad40(TextFormat_d1ad40& a_format, const char* a_value);  // callee at 0xd70580

    TextSpan_d2b910 span;  // 18
};
static_assert(sizeof(TextFormatter_d1ad40) == 0x28, "TextFormatter_d1ad40 size");

// The MsgFormat of MsgFormat_e57110.h, from its start to its end; that class keeps two of these methods private and does not tell the
// number of characters from the bytes around it.
class TextFormat_d1ad40
{
public:
    explicit TextFormat_d1ad40(const FormatTarget_d2b910& a_target);  // callee at 0xd70350
    ~TextFormat_d1ad40();                                             // callee at 0xd70780

    void Parse(const char* a_format);                           // callee at 0xd73800
    bool NextFormatter();                                       // callee at 0xd72dd0
    void Bind(Formatterd70d40* a_formatter, bool a_allocated);  // callee at 0xd70d40
    void FinishFormatD();                                       // callee at 0xd71e70

    // Puts a piece of text into every place that waits for the current argument.
    void FormatSpan(const TextSpan_d2b910& a_value)
    {
        while (NextFormatter()) {
            Bind(new (MemPool) SpanFormatter_d1ad40(*this, a_value), true);
        }
        ++DataSize;
    }

    // Puts a text into every place that waits for the current argument.
    void FormatText(const char* const& a_value)
    {
        while (NextFormatter()) {
            Bind(new (MemPool) TextFormatter_d1ad40(*this, a_value), true);
        }
        ++DataSize;
    }

    std::uint8_t unk000[0x9];    // 000
    std::uint8_t DataSize;       // 009, the number of the current argument
    std::uint8_t unk00A[0x6];    // 00A
    std::size_t  written;        // 010
    std::uint8_t unk018[0x1C8];  // 018
    StackMemPool MemPool;        // 1E0
};
static_assert(offsetof(TextFormat_d1ad40, DataSize) == 0x9, "TextFormat_d1ad40::DataSize offset");
static_assert(offsetof(TextFormat_d1ad40, written) == 0x10, "TextFormat_d1ad40::written offset");
static_assert(offsetof(TextFormat_d1ad40, MemPool) == 0x1E0, "TextFormat_d1ad40::MemPool offset");
