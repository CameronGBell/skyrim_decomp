// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x125c8a0 Function125c8a0
// CI hash: 0x125c8a0 ?Function125c8a0@@YAXPEAUTargetDocument_125c8a0@@PEBUSourceDocument_125c8a0@@@Z
#include "FreeFunction_125c8a0.h"

#include <cstring>
#include <string.h>

namespace
{
    // Classifies a document type string into 0..4, or 5 when unrecognized or empty.
    inline std::int32_t ClassifyType(const char* a_text)
    {
        std::int32_t result = 5;
        if (a_text != nullptr && a_text[0] != 0) {
            if (_stricmp(a_text, g_docType0) == 0) {
                result = 0;
            } else if (_stricmp(a_text, g_docType1) == 0) {
                result = 1;
            } else if (_stricmp(a_text, g_docType2) == 0) {
                result = 2;
            } else if (_stricmp(a_text, g_docType3) == 0) {
                result = 3;
            } else if (_stricmp(a_text, g_docType4) == 0) {
                result = 4;
            }
        }
        return result;
    }
}

// Resets a_dst and copies document metadata, strings, and optional body text from a_src.
void Function125c8a0(TargetDocument_125c8a0* a_dst, const SourceDocument_125c8a0* a_src)
{
    a_dst->Clear();
    a_dst->id = a_src->documentId;
    a_dst->kind = ClassifyType(a_src->type.CStr());
    a_dst->title.Set(a_src->name.CStr(), 0);
    a_dst->bodyText.Set(a_src->type.CStr(), 0);
    a_dst->accept.Set(a_src->url.CStr(), 0);
    if (a_src->hasBody) {
        const BodySource_125c8a0* const body = a_src->body;
        if (body != nullptr && body->text != nullptr && body->text[0] != 0) {
            const std::size_t size = std::strlen(body->text) + 1;
            a_dst->longText.Reset(Allocate_10ba30(size));
            strcpy_s(static_cast<char*>(a_dst->longText.block), size, body->text);
        }
    }
}
