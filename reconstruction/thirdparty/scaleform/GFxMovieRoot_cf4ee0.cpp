// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xcf4ee0 GFxMovieRoot::GFxValueToASValue
// CI hash: 0xcf4ee0 ?GFxValueToASValue@GFxMovieRoot@@QEAAXAEBVGFxValue@@PEAVGASValue@@@Z
// kInvalidCharacter, kTruncate, FirstByte, TextSize, IsLocalText: GUESS(low)
// Adapted bodies: none
#include "GFxMovieRoot_cf4ee0.h"

#include <cstring>

#include "FreeFunction_d048a0.h"

namespace
{
    constexpr std::uint32_t kInvalidCharacter = 0xFFFD;  // what the decoder gives for bytes that are no UTF-8
    constexpr std::size_t   kTruncate = static_cast<std::size_t>(-1);

    // The first byte of a text; a missing text counts as empty.
    inline int FirstByte(const char* a_text) { return a_text ? *a_text : 0; }

    // The number of bytes in a text; a missing text counts as empty.
    inline std::uint32_t TextSize(const char* a_text) { return a_text ? static_cast<std::uint32_t>(strlen(a_text)) : 0; }

    // Whether a text is not valid UTF-8, so that it must be in the local code page. Moves a_text over the part that was read.
    inline bool IsLocalText(const char*& a_text)
    {
        bool invalid = false;
        if (const char* const start = a_text) {
            const int     lead = FirstByte(start);
            std::uint32_t character = DecodeNextCharacterd048a0(&a_text);
            // An end that the decoder reports although the byte was not zero is a broken character.
            if (character == 0 && lead != 0) {
                invalid = true;
            }
            while (!invalid && character != 0) {
                if (character == kInvalidCharacter) {
                    invalid = true;
                }
                const int next = FirstByte(a_text);
                character = DecodeNextCharacterd048a0(&a_text);
                if (character == 0 && next != 0) {
                    invalid = true;
                }
            }
        }
        return invalid;
    }
}

// Strings that the movie already keeps are shared; other text is copied, and widened first when it is not UTF-8.
void GFxMovieRoot::GFxValueToASValue(const GFxValue& a_value, GASValue* a_result)
{
    switch (a_value.GetType()) {
    case GFxValue::kUndefined:
        a_result->SetUndefined();
        break;
    case GFxValue::kBoolean:
        a_result->SetBoolean(a_value._value.boolean);
        break;
    case GFxValue::kNull:
        a_result->SetNull();
        break;
    case GFxValue::kNumber:
        a_result->SetNumber(a_value._value.number);
        break;
    case GFxValue::kString:
        if (a_value.IsManagedValue()) {
            // The place that keeps the text is the first member of the string's node.
            a_result->SetString(ASConstString(reinterpret_cast<GASStringNode*>(a_value._value.managedString)));
        } else {
            const char* text = a_value._value.string;
            if (IsLocalText(text)) {
                text = a_value.GetString();
                const std::uint32_t size = TextSize(text) + 1;
                wchar_t* const      buffer = new wchar_t[size];
                std::size_t         converted = 0;
                mbstowcs_s(&converted, buffer, size, a_value.GetString(), kTruncate);
                a_result->SetString(GetStringManager()->CreateString(buffer));
                delete[] buffer;
            } else {
                a_result->SetString(GetStringManager()->CreateString(a_value.GetString()));
            }
        }
        break;
    case GFxValue::kStringW: {
        const wchar_t* const text = a_value._value.wideString;
        if (a_value.IsManagedValue()) {
            a_result->SetString(ASConstString((reinterpret_cast<const WideStringHeader*>(text) - 1)->node));
        } else {
            a_result->SetString(GetStringManager()->CreateString(text));
        }
        break;
    }
    case GFxValue::kObject:
    case GFxValue::kArray:
        a_result->SetAsObject_d0d6d0(static_cast<GASObject*>(static_cast<GASObjectInterface*>(a_value._value.obj)));
        break;
    case GFxValue::kDisplayObject:
        static_cast<CharacterValue*>(a_result)->SetAsCharacterHandle_d0d620(a_value._value.obj);
        break;
    }
}
