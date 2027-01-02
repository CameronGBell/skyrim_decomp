// Source exposure: mixed (the pinned image listing; through the included headers, CrashLogger PDB names, community declarations and the Fallout 4 sibling, labelled there).
// Code origin: original reconstruction from the pinned image listing; the float form of WriteValue repeats the merged unmapped/support/ScriptValueWriter148bb00.h (this project).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WritableStringTable, WriteText14ab620, WriteText14ab680, a_storage, a_text: as in bsscript/WritableStringTable_14ab620.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142790000_4_f4.cpp:215 (BSFixedStringCS; name only, through the merged header named next)
// BSFixedStringCS: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// QClassType: STANDIN GUESS(low); both as in bscore/BSFixedStringCS_14dd760.h, whose BSFixedString cannot stand beside the one of Argument_14a29f0.h
// EmptyText545380, CopyText, IntOrZero, FloatOrZero, BoolOrFalse, WriteType, a_argument, a_type, a_out, a_value, a_output, status, to: GUESS(low)
// Argument, BSFixedString: from Argument_14a29f0.h; BSStorage, BSStorageDefs, WriteBuffer, WriteValue, Reserve: from bscore/BSStorage.h; labelled there
#pragma once

#include "../bscore/BSStorage.h"
#include "Argument_14a29f0.h"

// A pooled string of its own type over the same storage; its implicit destructor is at 0x1c69f0.
class BSFixedStringCS : public BSFixedString
{
public:
    static const BSFixedString& QClassType();  // callee at 0x17eed0; gives the empty string

    // Starts empty.
    BSFixedStringCS() : BSFixedString(QClassType()) {}
};

// Gives an empty text as well.
const BSFixedString& EmptyText545380();  // callee at 0x545380

namespace BSScript
{
    namespace Internal
    {
        // Writes a text as its place in the table of all texts.
        struct WritableStringTable
        {
            bool WriteText14ab620(BSStorage& a_storage, const BSFixedString& a_text) const;  // callee at 0x14ab620
            bool WriteText14ab680(BSStorage& a_storage, const BSFixedString& a_text) const;  // callee at 0x14ab680
        };
    }
}

// noinline: the target calls this at 0x9ebe00 out of line.
template <>
BSStorageDefs::ErrorCode BSStorage::WriteValue<bool>(bool a_value);  // callee at 0x9ebe00

// Writes a number with a fraction in the byte order of the storage, through the buffer when there is one.
template <>
inline BSStorageDefs::ErrorCode BSStorage::WriteValue<float>(float a_value)
{
    if (swapBytes) {
        ByteOrder::Swap(a_value);
    }
    BSStorageDefs::ErrorCode status;
    if (bWriteToBuffer && buffer) {
        status = Reserve(sizeof(a_value));
        if (status == BSStorageDefs::ErrorCode::kNone) {
            WriteBuffer* const to = buffer;
            *reinterpret_cast<float*>(to->curPtr) = a_value;
            to->curPtr += sizeof(a_value);
        }
    }
    else {
        status = Write(sizeof(a_value), reinterpret_cast<const std::uint8_t*>(&a_value));
    }
    return status;
}

// compared: 0x14a2b60 BSScript::ByteCode::Argument::Write, declared in Argument_14a29f0.h
