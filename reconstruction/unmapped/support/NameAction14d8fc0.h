// Source exposure: mixed (the pinned image listing; declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NameAction14d8fc0, NameToken14d8fc0, NameTokenKind14d8fc0, PopValues14d8fc0, PushValue14d8fc0, PushText14d8fc0, CopyText14d8fc0, MakeValue14d8fc0, g_suffix1b2d574, g_suffix1b2d57c, kNameRoom14d8fc0, kPrefixLength14d8fc0, kSuffixLength14d8fc0: GUESS(low) STANDIN
// stack, kind, hasName, count, token, isDone, values, text, length, nameEnd, nameLength, name, a_action, a_value, a_out, a_text: GUESS(low)
// ScriptValue, ScriptValueArray_14dc3e0, BSFixedString, ClassTypeLeaf17eed0: declared and labelled in the included headers
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../leaves/ClassTypeLeaf545380.h"
#include "bscore/BSFixedString.h"
#include "bsscript/ScriptValue_14dc3e0.h"

// The two endings that a generated function name can have. The texts are not reproduced.
extern const char g_suffix1b2d574[];
extern const char g_suffix1b2d57c[];

// The kinds of tokens that the action tells apart.
enum NameTokenKind14d8fc0 : std::uint32_t
{
    kNoToken14d8fc0 = 0,
    kPlainName14d8fc0 = 0x17,
    kFirstSuffix14d8fc0 = 0x1C,
    kSecondSuffix14d8fc0 = 0x1D
};

constexpr std::uint32_t kPrefixLength14d8fc0 = 2;
constexpr std::uint32_t kSuffixLength14d8fc0 = 4;
constexpr std::size_t   kNameRoom14d8fc0 = 0x400;

// What the action reports to the parser.
struct NameToken14d8fc0
{
    std::uint32_t kind;   // 00
    std::uint16_t count;  // 04
};

// One step of the parser that turns values into a token. It finishes its work when it is destroyed.
class NameAction14d8fc0
{
public:
    ~NameAction14d8fc0();  // compared: 0x14d8fc0

    void*                    stack;    // 00, the values of the parser
    std::uint32_t            kind;     // 08
    bool                     hasName;  // 0C, whether the first value is still to be looked at
    std::uint16_t            unk0E;    // 0E
    std::uint16_t            count;    // 10, how many values the action has pushed
    NameToken14d8fc0*        token;    // 18
    bool                     isDone;   // 20
    ScriptValueArray_14dc3e0 values;   // 28
};
static_assert(offsetof(NameAction14d8fc0, hasName) == 0xC, "NameAction14d8fc0::hasName offset");
static_assert(offsetof(NameAction14d8fc0, count) == 0x10, "NameAction14d8fc0::count offset");
static_assert(offsetof(NameAction14d8fc0, token) == 0x18, "NameAction14d8fc0::token offset");
static_assert(offsetof(NameAction14d8fc0, isDone) == 0x20, "NameAction14d8fc0::isDone offset");
static_assert(offsetof(NameAction14d8fc0, values) == 0x28, "NameAction14d8fc0::values offset");

void PopValues14d8fc0(NameAction14d8fc0* a_action);                              // callee at 0x14d92b0; the merged FreeFunction_14d92b0.h declares it with its own view
void PushValue14d8fc0(NameAction14d8fc0* a_action, const ScriptValue& a_value);  // callee at 0x14d91b0, declared only
void CopyText14d8fc0(const ScriptValue* a_value, BSFixedString& a_out);          // callee at 0x14a2180; the merged FreeFunction_14a2180.h declares it with its own view
ScriptValue MakeValue14d8fc0(const BSFixedString& a_text);                       // callee at 0x14a22b0; the merged FreeFunction_14a22b0.h declares it with its own view
