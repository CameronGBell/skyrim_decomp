// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkXmlLexAnalyzer_cc7a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xcc7d60 hkXmlLexAnalyzer::Functioncc7d60
// Adapted bodies: none.
#include "hkXmlLexAnalyzer_cc7d60.h"

// Skips the rest of a piece of text, up to the next tag or white space, and leaves that character to be read again.
int hkXmlLexAnalyzer::Functioncc7d60()
{
    UngetCharacter(buffer);
    for (;;) {
        const char character = ReadCharacter(buffer);
        if (character == 0) {
            return kTokenText;
        } else if (character == '<') {
            // The next tag starts here.
            UngetCharacter(buffer);
            return kTokenText;
        } else if (character == ' ' || character == '\t' || character == '\n' || character == '\r') {
            // White space ends the piece.
            UngetCharacter(buffer);
            return kTokenText;
        }
    }
}
