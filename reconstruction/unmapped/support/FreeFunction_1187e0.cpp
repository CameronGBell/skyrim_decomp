// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1187e0 Function1187e0
// Adapted bodies: none
#include "FreeFunction_1187e0.h"

// Zero-initializes the entry at a_writer->cursor08, copies *a_src (or empty string), and advances cursor08.
void Function1187e0(Writer_1187e0* a_writer, const char* const* a_src)
{
    StrEntry_1187e0* const dst = a_writer->cursor08;
    dst->data00 = nullptr;
    dst->len08 = 0;
    const char* const text = (*a_src != nullptr) ? *a_src : g_emptyStr_1187e0;
    dst->Set(text, 0);
    ++a_writer->cursor08;
}
