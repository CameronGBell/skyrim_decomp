// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a comma-delimited string tokenizer that trims leading spaces and tabs and appends each token as a fixed string to a global array.
// Function1d06a0, FixedString_1d06a0, IAllocFunctor_1d06a0, ArrayAllocator_1d06a0, AllocFunctor_1d06a0, ArrayBase_1d06a0, Array_1d06a0, g_tokens_1d06a0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x1d06a0 Function1d06a0

#include "FreeFunction_1d06a0.h"

// Splits a_text on commas while skipping leading spaces and tabs, appending each token to g_tokens_1d06a0.
void Function1d06a0(const char* a_text) {
    char token[260];
    char* dst = nullptr;
    int ch = 0;
    int state = 0;

    for (;;) {
        switch (state) {
            case 0:
                ch = *a_text++;
                if (ch == 0) {
                    return;
                }
                if (ch != 9 && ch != 32) {
                    state = 1;
                    dst = token;
                }
                break;
            case 1:
                switch (ch) {
                    case 0:
                        *dst = 0;
                        g_tokens_1d06a0.Add(token);
                        return;
                    case 44:
                        *dst = 0;
                        g_tokens_1d06a0.Add(token);
                        state = 0;
                        break;
                    default:
                        *dst++ = static_cast<char>(ch);
                        ch = *a_text++;
                        break;
                }
                break;
        }
    }
}
