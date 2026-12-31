// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PeekToken1475370, TokenKind1475370, cursor, kind, ch: GUESS(low); the delimiter and first character select a token kind
// kUnknown, kObject, kArray, kString, kNumber, kBoolean, kNull, kColon, kEnd, kComma, kCloseObject, kCloseArray, kStar: GUESS(low); inferred from the characters tested
#pragma once

enum class TokenKind1475370 : unsigned
{
    kUnknown = 0,
    kObject = 1,
    kArray = 2,
    kString = 3,
    kNumber = 4,
    kBoolean = 5,
    kNull = 6,
    kColon = 8,
    kEnd = 9,
    kComma = 10,
    kCloseObject = 11,
    kCloseArray = 12,
    kStar = 13
};

const char* PeekToken1475370(const char* cursor, TokenKind1475370& kind);
