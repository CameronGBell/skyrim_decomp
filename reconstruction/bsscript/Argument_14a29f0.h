// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: the body is adapted from the Fallout 4 decompilation; layouts and offsets are checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScript::ByteCode::Argument::GetBitStreamSize, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_9_o2.cpp (CC0-1.0); Skyrim uses one type bit less. Argument::~Argument follows momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_f_f4.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_9_o2.cpp:460
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_f_f4.cpp:186
// Argument, Argument::GetBitStreamSize, Argument::GetIntLiteral, Argument::GetLocalVarIndex, Argument::GetMemberVarIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// Type, type, value, cValBuffer, BSBitReader, BSStorage, WritableStringTable, kNone, kIdentifier, kInt, kFloat, kBool, kLocalVar, kMemberVar: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFixedString, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Read, GetIdentifier, a_reader, Write, a_table, a_output, a_out, kTypeBits, kWordBits, kFloatBits, kShortLimit, kGroupBits, kMediumGroups, kShortBits, kMediumBits, kLongBits, zigzag, ZigZag, a_value, bits, a_localVarBits, a_memberVarBits, EmptyText545380, CopyText, IntOrZero, FloatOrZero, BoolOrFalse, a_type, real: GUESS(low)
// kString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkipBitStream: from the merged unit of 0x14a28c0 (unmapped/support/Argument_14a28c0.cpp), labelled there
#pragma once

#include <cstddef>
#include <cstdint>

class BSBitReader;
class BSStorage;

// A pooled text; the destructor gives up one use of it.
class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_rhs);             // callee at 0xeb1040
    ~BSFixedString();                                      // callee at 0xeb1100
    BSFixedString& operator=(const BSFixedString& a_rhs);  // callee at 0xeb11e0

    const char* data;  // 00
};

// Gives an empty text.
const BSFixedString& EmptyText545380();  // callee at 0x545380

namespace BSScript
{
    namespace Internal
    {
        struct WritableStringTable;
    }

    namespace ByteCode
    {
        // One operand of a script instruction.
        class Argument
        {
        public:
            enum Type : std::int32_t
            {
                kNone = 0,
                kIdentifier = 1,
                kString = 2,
                kInt = 3,
                kFloat = 4,
                kBool = 5,
                kLocalVar = 6,
                kMemberVar = 7
            };

            // An operand of no type holds the number zero.
            Argument() :
                type(kNone),
                cValBuffer()
            {
                value = 0;
            }

            // An operand that holds a number.
            explicit Argument(std::int32_t a_value);  // callee at 0x14a2300

            // Only the two text operands own something.
            ~Argument()
            {
                if (type == kIdentifier || type == kString) {
                    reinterpret_cast<BSFixedString*>(cValBuffer)->~BSFixedString();
                }
            }

            // Takes the next operand out of a packed stream.
            bool Read(BSBitReader& a_reader, std::uint32_t a_localVarBits, std::uint32_t a_memberVarBits);  // callee at 0x14a23a0

            // Moves the stream past the next operand.
            static void SkipBitStream(BSBitReader& a_reader, std::uint32_t a_localVarBits, std::uint32_t a_memberVarBits);  // callee at 0x14a28c0

            void GetIdentifier(BSFixedString* a_out) const;                                        // callee at 0x14a2140
            void GetLocalVarIndex(std::int32_t* a_out) const;                                      // callee at 0x14a2220
            void GetMemberVarIndex(std::int32_t* a_out) const;                                     // callee at 0x14a2240
            void GetIntLiteral(std::int32_t* a_out) const;                                         // callee at 0x14a21c0
            bool Write(const Internal::WritableStringTable* a_table, BSStorage* a_output) const;  // callee at 0x14a2b60
            std::uint32_t GetBitStreamSize(std::uint32_t a_localVarBits, std::uint32_t a_memberVarBits) const;  // compared: 0x14a29f0

            // Copies the text of an operand of the wanted type; an operand of another type gives the empty text.
            void CopyText(Type a_type, BSFixedString& a_out) const
            {
                if (type != a_type) {
                    a_out = EmptyText545380();
                } else {
                    a_out = *reinterpret_cast<const BSFixedString*>(cValBuffer);
                }
            }

            // The whole number of the operand, or zero when it has another type.
            std::int32_t IntOrZero() const { return type == kInt ? value : 0; }

            // The fraction of the operand, or zero when it has another type.
            float FloatOrZero() const { return type == kFloat ? real : 0.0f; }

            // The truth value of the operand, or false when it has another type.
            bool BoolOrFalse() const { return type == kBool && value != 0; }

            Type type;           // 00
            union
            {
                std::int32_t value;   // 04
                float real;           // 04
                char cValBuffer[8];  // 04
            };
        };
        static_assert(offsetof(Argument, value) == 0x4, "Argument::value offset");
        static_assert(sizeof(Argument) == 0xC, "Argument size");
    }
}
