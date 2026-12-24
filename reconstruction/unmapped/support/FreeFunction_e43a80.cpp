// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe43a80 Functione43a80
// Adapted bodies: none.
#include "FreeFunction_e43a80.h"

// Finish a tag and read the next character, decoding an entity when enabled.
bool Functione43a80(Parsere43a80* parser)
{
    if (parser->state != 4)
        return false;

    Preparee43a80(parser);
    if (parser->cursor.current == '>') {
        auto& cursor = parser->cursor;
        parser->state = 0x8004;
        Advancee43a80(cursor);
        return true;
    }
    parser->state = 1;
    return false;
}
