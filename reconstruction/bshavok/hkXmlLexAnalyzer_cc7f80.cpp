// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkXmlLexAnalyzer_cc7a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xcc7f80 hkXmlLexAnalyzer::Functioncc7f80
// Adapted bodies: none.
#include "hkXmlLexAnalyzer_cc7f80.h"

// Skips a string up to its closing quote; a backslash keeps the next character from closing it. Returns the token for a
// fault when the stream ends first.
int hkXmlLexAnalyzer::Functioncc7f80()
{
    constexpr char kBackslash = 0x5C;

    hkBool escaped = false;
    for (;;) {
        const char character = ReadCharacter(buffer);
        if (character == 0) {
            return Functioncc8030(g_text1a1f200);
        }
        if (escaped) {
            escaped = false;
        } else if (character == kBackslash) {
            escaped = true;
        } else if (character == '"') {
            return kTokenString;
        }
    }
}
