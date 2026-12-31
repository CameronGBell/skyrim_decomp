// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; through the included header, community declarations, CrashLogger PDB names, sibling symbol-file names and 2013 linker map names).
// Code origin: adapted from the sibling body cited in the .cpp; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCompiledExpressionSet_b21150: EXE_RTTI STANDIN; a view of hkbCompiledExpressionSet with the functions that read a token
// hkbCompiledExpressionSet, getNextToken, getNextOperatorToken, getNextNumberToken, getNextFunctionOperatorToken, isNextCharacterOperand, getWithDefault, Token, VARIABLE, OPEN_PAREN, CLOSE_PAREN, COMMA, CHARACTER_PROPERTY, hkStringBuf, hkStringMap, getLength, cString, printf, expression, token, currIndex, varNameToIdMap, characterPropertyNameToIdMap, previousToken, c, scanned, length, name, id, message, strStr, data, type, hkError, kMessageWarning: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); there the members carry the prefix m_ and kMessageWarning is MESSAGE_WARNING
// TextBufferaad4d0, hkContainerTempAllocator, getAllocator: from bshavok/hkStringBuf_aad4d0.h, labelled there
// hkArrayUtil, kCapacityMask: from bshavok/hkArrayUtil.h, labelled there
// Find: GUESS(low); as in bshavok/NameTable_c5cd90.h
// operation, g_operatorCharacters, g_numberCharacters, g_invalidTokenFormat, g_expressionSetSource, g_hkError, a_key, a_default, a_format, a_text, a_part, kInvalidTokenId, kInvalidTokenLine: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkStringBuf_aad4d0.h"

// The C library's strstr, by the CrashLogger PDB's name for the callee; strStr is the sibling's spelling.
const char* strStr(const char* a_text, const char* a_part);  // external: 0xaa5af0

// A string that starts out in storage of its own. The bodies of the constructor and the destructor are written here.
class hkStringBuf
{
public:
    // An empty string.
    hkStringBuf()
    {
        string._size = 1;
        string.inlineChars[0] = 0;
    }
    hkStringBuf(const char* a_text, std::int32_t a_length);  // external: 0xaad4d0
    ~hkStringBuf()
    {
        string._size = 0;
        if ((string._capacityAndFlags & string.kDontDeallocate) == 0) {
            hkContainerTempAllocator::getAllocator().BufFree(string._data, string._capacityAndFlags & hkArrayUtil::kCapacityMask);
        }
        string._data = nullptr;
        string._capacityAndFlags = string.kDontDeallocate;
    }

    void        printf(const char* a_format, ...);  // external: 0xaadd40
    const char* cString() const { return string._data; }
    // The number of characters without the closing zero.
    std::int32_t getLength() const { return string._size - 1; }

    TextBufferaad4d0 string;  // 00
};

// A map from strings to numbers.
class hkStringMap
{
public:
    // The value stored under a_key, or a_default. The merged headers that use this callee declare it with 64 bits.
    std::uint64_t Find(const char* a_key, std::uint64_t a_default) const;  // external: 0xab5ab0
    // The same, for numbers of 32 bits, as the sibling's inline lookup converts them.
    std::int32_t getWithDefault(const char* a_key, std::int32_t a_default) const
    {
        return static_cast<std::int32_t>(Find(a_key, a_default));
    }
};

class hkError
{
public:
    virtual ~hkError();
    virtual void Slot01();
    virtual void Slot02();
    virtual void message(std::int32_t a_type, std::int32_t a_id, const char* a_text, const char* a_file, std::int32_t a_line);  // 03
};

extern hkError*    g_hkError;              // external: 0x325a898
extern const char* g_operatorCharacters;   // external: 0x20c25b0
extern const char* g_numberCharacters;     // external: 0x20c25b8
extern const char  g_invalidTokenFormat[];  // external: 0x19e5338
extern const char  g_expressionSetSource[];  // external: 0x19e5360

class hkbCompiledExpressionSet_b21150
{
public:
    struct Token
    {
        float       data;       // 00
        std::int8_t type;       // 04
        std::int8_t operation;  // 05
    };

    enum
    {
        VARIABLE = 3,
        OPEN_PAREN,
        CLOSE_PAREN,
        COMMA,
        CHARACTER_PROPERTY
    };

    bool getNextToken(const hkStringBuf& a_expression, Token& a_token, std::int32_t& a_currIndex, hkStringMap* a_varNameToIdMap,
        hkStringMap* a_characterPropertyNameToIdMap, const Token& a_previousToken);  // compared: 0xb21150

    bool getNextOperatorToken(const hkStringBuf& a_expression, Token& a_token, std::int32_t& a_currIndex, const Token& a_previousToken);  // external: 0xb21490
    bool getNextNumberToken(const hkStringBuf& a_expression, Token& a_token, std::int32_t& a_currIndex);            // external: 0xb217f0
    bool getNextFunctionOperatorToken(const hkStringBuf& a_expression, Token& a_token, std::int32_t& a_currIndex);  // external: 0xb21700
    bool isNextCharacterOperand(const hkStringBuf& a_expression, std::int32_t a_position);                          // external: 0xb21940
};
