// Source exposure: mixed (the pinned image listing; included bscore/BSTArray_ce0a20.h sources).
// Code origin: original reconstruction from the pinned image listing; array template from included bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xec9840 Functionec9840
// Adapted bodies: none in this file; bscore/BSTArray_ce0a20.h names the sources of its bodies.
#include "FreeFunction_ec9840.h"

// Splits a comma-separated string into tokens with leading spaces and tabs trimmed and appends each to g_tokens_331b418.
void Functionec9840(const char* a_input)
{
    char token[260];
    char* dst = nullptr;
    int ch = 0;
    int state = 0;

    for (;;) {
        switch (state) {
        case 0:
            ch = *a_input++;
            if (ch == 0) {
                return;
            }
            if (ch != '\t' && ch != ' ') {
                state = 1;
                dst = token;
            }
            break;
        case 1:
            if (ch == 0) {
                *dst = 0;
                AppendToken_ec9840(token);
                return;
            }
            if (ch != ',') {
                *dst++ = static_cast<char>(ch);
                ch = *a_input++;
            } else {
                *dst = 0;
                AppendToken_ec9840(token);
                state = 0;
            }
            break;
        }
    }
}
