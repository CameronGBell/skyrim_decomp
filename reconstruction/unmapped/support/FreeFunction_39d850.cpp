// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x39d850 Function39d850
// Adapted bodies: none.
#include "FreeFunction_39d850.h"

// Copy the text with a fallback and transfer the record's scalar fields.
void Function39d850(Record_39d850* dst, const Record_39d850* src)
{
    auto& text = dst->text;
    const char* source = src->text.data;
    if (!source)
        source = g_default_39d850;
    SetText_39d850(&text, source, 0);
    dst->flag = src->flag;
    dst->first = src->first;
    dst->second = src->second;
    dst->third = src->third;
    dst->a = src->a;
    dst->c = src->c;
    dst->mode = src->mode;
    dst->b = src->b;
    dst->d = src->d;
}
