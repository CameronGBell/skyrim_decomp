// Source exposure: mixed (the pinned image listing; the sibling decompilation momusdigital/f4_decomp; the sources of the included headers leaves/RecordUpdates.h, bscore/BSString.h and unmapped/support/Elementb46d0.h).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x90e190 ProcessMacros
// CI hash: 0x90e190 ?ProcessMacros@@YAIPEBDPEADI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_e_o2_mbstarrayheap.cpp:10
// Adapted bodies: ProcessMacros, GetNextWord, Find, FindMacro, IsEmpty, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_e_o2_mbstarrayheap.cpp:10 (CC0-1.0)
#include "FreeFunction_90e190.h"

// Copies the text to a_output and puts the text of its macro in the place of every name of one.
std::uint32_t ProcessMacros(const char* a_input, char* a_output, std::uint32_t a_outputSize)
{
    char          word[kWordSize];
    std::uint32_t count = 0;
    const char*   previous = nullptr;
    const char*   cursor = a_input;
    const char*   objectStart = a_input;
    const char*   statementStart = a_input;
    while (GetNextWord(cursor, word, g_wordDelimiters20ba870, nullptr, true)) {
        // Commands count only at the beginning of a statement and inside ForEachRef.
        const std::uint32_t macroIndex = FindMacro(word,
            !previous || previous[-1] == ';' || _strnicmp(statementStart, g_textForEachRef1970bc8, kForEachRefLength) == 0);
        if (macroIndex < kNotFound) {
            const Elementb46d0& macro = static_cast<const Elementb46d0*>(g_array_3256038.data)[macroIndex];
            char                macroText[kWordSize];
            std::memset(macroText, 0, sizeof(macroText));
            if (macro.lineCount > 1 && previous && previous[-1] == '.') {
                // Every line of the macro is applied to the object named before the dot.
                char object[kWordSize];
                std::memset(object, 0, sizeof(object));
                // NOTE: original gives the length of the name as the size of the buffer, so a name longer than the buffer is not stopped.
                strncpy_s(object, previous - objectStart + 1, objectStart, previous - objectStart);
                const char* line = GetText(macro.text);
                while (GetNextWord(line, word, g_textSemicolon1970bd4, nullptr, true)) {
                    strcat_s(macroText, sizeof(macroText), word);
                    // literal: OBSERVED; empty string
                    strcat_s(macroText, sizeof(macroText), IsEmpty(line) ? "" : g_textSemicolon1970bd4);
                    // literal: OBSERVED; empty string
                    strcat_s(macroText, sizeof(macroText), IsEmpty(line) ? "" : object);
                }
            } else {
                strcpy_s(macroText, sizeof(macroText), GetText(macro.text));
            }

            if (macro.argumentCount > 0) {
                // The arguments follow the name of the macro, up to the end of the statement.
                char arguments[kMaxArguments][kWordSize];
                std::memset(arguments, 0, sizeof(arguments));
                const char* const end = std::strchr(cursor - 1, ';');
                // NOTE: original does not test that the macro has at most kMaxArguments arguments.
                for (int i = 0; i < macro.argumentCount; ++i) {
                    GetNextWord(cursor, arguments[i], g_textSpaceSemicolon1970bd8, end, true);
                }

                // Each %N in the text gives way to argument N, or, where that is missing, to the default that follows as =(default).
                const char* text = macroText;
                while (GetNextWord(text, word, g_textPercent17e0428, nullptr, false)) {
                    const int argument = IsEmpty(text) ? 0 : *text++ - '0';
                    strcat_s(a_output, a_outputSize, word);
                    if (text[0] != '=' || text[1] != '(' || !GetNextWord(text += 2, word, g_textCloseParen1b5a664, nullptr, true)) {
                        word[0] = 0;
                    }
                    strcat_s(a_output, a_outputSize,
                        (argument >= 1 && argument <= kMaxArguments && !IsEmpty(arguments[argument - 1])) ? arguments[argument - 1] : word);
                }
            } else {
                strcat_s(a_output, a_outputSize, macroText);
            }
            ++count;
        } else {
            strcat_s(a_output, a_outputSize, word);
        }

        // The delimiter that ended the word is copied too, unless the input has ended without one.
        strncat_s(a_output, a_outputSize, (IsEmpty(cursor) && !std::strchr(g_wordDelimiters20ba870, cursor[-1])) ? cursor : cursor - 1, 1);
        objectStart = previous ? previous : objectStart;
        if (previous && cursor[-1] == ';') {
            statementStart = cursor;
        }
        previous = cursor;
    }
    return count;
}
