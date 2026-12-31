// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1475370 PeekToken1475370
// CI hash: 0x1475370 ?PeekToken1475370@@YAPEBDPEBDAEAW4TokenKind1475370@@@Z
// Adapted bodies: none.
#include "FreeFunction_1475370.h"
#include "FreeFunction_1475470.h"

// Skip leading whitespace and classify the next token without consuming it.
const char* PeekToken1475370(const char* cursor, TokenKind1475370& kind)
{
    cursor = SkipSpace_1475470(cursor);
    const char ch = *cursor;
    if (!ch) {
        kind = TokenKind1475370::kEnd;
    } else if (ch == '"' || ch == '\'') {
        kind = TokenKind1475370::kString;
    } else if ((ch >= '0' && ch <= '9') || ch == '-') {
        kind = TokenKind1475370::kNumber;
    } else if (ch == '{') {
        kind = TokenKind1475370::kObject;
    } else if (ch == '[') {
        kind = TokenKind1475370::kArray;
    } else if (ch == '}') {
        kind = TokenKind1475370::kCloseObject;
    } else if (ch == ']') {
        kind = TokenKind1475370::kCloseArray;
    } else if (ch == 't' || ch == 'f') {
        kind = TokenKind1475370::kBoolean;
    } else if (ch == 'n') {
        kind = TokenKind1475370::kNull;
    } else if (ch == ':') {
        kind = TokenKind1475370::kColon;
    } else if (ch == ',') {
        kind = TokenKind1475370::kComma;
    } else if (ch == '*') {
        kind = TokenKind1475370::kStar;
    } else {
        kind = TokenKind1475370::kUnknown;
    }
    return cursor;
}
