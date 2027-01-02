// Source exposure: mixed (the pinned image listing; through the included headers, CrashLogger PDB names, community declarations and the Fallout 4 sibling, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14a2b60 BSScript::ByteCode::Argument::Write
// CI hash: 0x14a2b60 ?Write@Argument@ByteCode@BSScript@@QEBA_NPEBUWritableStringTable@Internal@3@PEAVBSStorage@@@Z
// Adapted bodies: none
// written, identifier, text, number, real, flag: GUESS(low)
#include "Argument_14a2b60.h"

namespace
{
    using BSScript::ByteCode::Argument;

    // Copies the text of an operand of the wanted type; an operand of another type gives the empty text.
    inline void CopyText(const Argument& a_argument, Argument::Type a_type, BSFixedString& a_out)
    {
        if (a_argument.type != a_type) {
            a_out = EmptyText545380();
        } else {
            a_out = *reinterpret_cast<const BSFixedString*>(a_argument.cValBuffer);
        }
    }

    // The whole number of an operand, or zero when the operand has another type.
    inline std::int32_t IntOrZero(const Argument& a_argument)
    {
        return a_argument.type == Argument::kInt ? a_argument.value : 0;
    }

    // The fraction of an operand, or zero when the operand has another type.
    inline float FloatOrZero(const Argument& a_argument)
    {
        return a_argument.type == Argument::kFloat ? *reinterpret_cast<const float*>(a_argument.cValBuffer) : 0.0f;
    }

    // The truth value of an operand, or false when the operand has another type.
    inline bool BoolOrFalse(const Argument& a_argument)
    {
        return a_argument.type == Argument::kBool && a_argument.value != 0;
    }

    // Writes the type of an operand in one byte.
    inline BSStorageDefs::ErrorCode WriteType(BSStorage& a_output, std::int32_t a_type)
    {
        return a_output.WriteValue(static_cast<std::uint8_t>(a_type));
    }
}

// Writes the type of the operand in one byte and then its value. Operands that stand for variables are refused after their type.
bool BSScript::ByteCode::Argument::Write(const Internal::WritableStringTable* a_table, BSStorage* a_output) const
{
    bool written = WriteType(*a_output, type) == BSStorageDefs::ErrorCode::kNone;
    switch (type) {
    case kNone:
        break;
    case kIdentifier:
        {
            BSFixedStringCS identifier;
            CopyText(*this, kIdentifier, identifier);
            written = written && a_table->WriteText14ab680(*a_output, identifier);
        }
        break;
    case kString:
        {
            BSFixedStringCS text;
            CopyText(*this, kString, text);
            written = written && a_table->WriteText14ab620(*a_output, text);
        }
        break;
    case kInt:
        {
            const std::int32_t number = IntOrZero(*this);
            written = written && a_output->WriteValue(number) == BSStorageDefs::ErrorCode::kNone;
        }
        break;
    case kFloat:
        {
            const float real = FloatOrZero(*this);
            written = written && a_output->WriteValue(real) == BSStorageDefs::ErrorCode::kNone;
        }
        break;
    case kBool:
        {
            const bool flag = BoolOrFalse(*this);
            written = written && a_output->WriteValue(flag) == BSStorageDefs::ErrorCode::kNone;
        }
        break;
    default:
        written = false;
        break;
    }
    return written;
}
