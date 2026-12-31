// Source exposure: mixed (the pinned image listing; declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14d8fc0 NameAction14d8fc0::~NameAction14d8fc0
// CI hash: 0x14d8fc0 ??1NameAction14d8fc0@@QEAA@XZ
// Adapted bodies: none.
#include "NameAction14d8fc0.h"

#include <cstring>

// Pushes a value that holds the text.
static inline void PushText14d8fc0(NameAction14d8fc0* a_action, const char* a_text)
{
    const BSFixedString text(a_text);
    PushValue14d8fc0(a_action, MakeValue14d8fc0(text));
}

// Splits a generated name into the plain name, which is pushed with the values that belong to its ending, and reports the token.
NameAction14d8fc0::~NameAction14d8fc0()
{
    if (isDone) {
        if (hasName) {
            hasName = false;
            const ScriptValue* const first = static_cast<const ScriptValue*>(values.data);
            BSFixedString            text(ClassTypeLeaf17eed0::QClassType());
            CopyText14d8fc0(first, text);
            const char* const   characters = text.value;
            const std::uint32_t length = static_cast<std::uint32_t>(std::strlen(characters));
            if (length >= kPrefixLength14d8fc0 + kSuffixLength14d8fc0 && characters[0] == ':' && characters[1] == ':') {
                const std::uint32_t nameEnd = length - kSuffixLength14d8fc0;
                const char* const   suffix = characters + nameEnd;
                if (_stricmp(suffix, g_suffix1b2d574) == 0) {
                    kind = kFirstSuffix14d8fc0;
                } else if (_stricmp(suffix, g_suffix1b2d57c) == 0) {
                    kind = kSecondSuffix14d8fc0;
                }
                if (kind != kPlainName14d8fc0) {
                    PopValues14d8fc0(this);
                    const std::uint32_t nameLength = nameEnd - kPrefixLength14d8fc0;
                    char                name[kNameRoom14d8fc0];
                    strncpy_s(name, static_cast<std::size_t>(nameLength) + 1, characters + kPrefixLength14d8fc0, nameLength);
                    name[nameLength] = 0;
                    PushText14d8fc0(this, name);
                    PushValue14d8fc0(this, static_cast<const ScriptValue*>(values.data)[1]);
                    if (kind == kFirstSuffix14d8fc0) {
                        PushValue14d8fc0(this, static_cast<const ScriptValue*>(values.data)[2]);
                    } else {
                        PushValue14d8fc0(this, static_cast<const ScriptValue*>(values.data)[3]);
                    }
                }
            }
        }
    }
    if (!isDone) {
        kind = kNoToken14d8fc0;
        PopValues14d8fc0(this);
    }
    token->kind = kind;
    token->count = count;
}
