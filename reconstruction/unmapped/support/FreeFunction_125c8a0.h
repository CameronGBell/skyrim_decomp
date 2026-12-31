// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function125c8a0, InlineString_125c8a0, BodySource_125c8a0, SourceDocument_125c8a0, TargetDocument_125c8a0, Allocate_10ba30, ClassifyType, CStr, Clear, g_docType0, g_docType1, g_docType2, g_docType3, g_docType4, data, unk08, sentinel, unk18, inlineBuf, unk00, text, documentId, unk6C, url, type, name, unk910, body, unk920, hasBody, id, kind, title, bodyText, accept, longText, a_dst, a_src, a_size, a_text: GUESS(low) STANDIN
// LegalString, g_legalDocumentDefault, Obj125cc80, Obj125ccd0: from the included headers, labelled there
#pragma once

#include "BSLegalDocument_125c280.h"
#include "Obj125cc80.h"

#include <cstddef>
#include <cstdint>

extern const char g_docType0[];  // data at 0x1acdda8
extern const char g_docType1[];  // data at 0x1acddac
extern const char g_docType2[];  // data at 0x1acddb0
extern const char g_docType3[];  // data at 0x1acddb4
extern const char g_docType4[];  // data at 0x1acddbc

void* Allocate_10ba30(std::size_t a_size);  // callee at 0x10ba30

// A short-string container with an inline buffer used when data matches sentinel.
template <std::size_t InlineSize>
struct InlineString_125c8a0
{
    // Returns the active C-string buffer, preferring inlineBuf when data equals sentinel.
    const char* CStr() const { return (sentinel == data) ? inlineBuf : data; }

    const char*   data;                   // 00
    std::uint64_t unk08;                  // 08
    const char*   sentinel;               // 10
    std::uint64_t unk18;                  // 18
    char          inlineBuf[InlineSize];  // 20
};

// Holds the optional long document text pointer.
struct BodySource_125c8a0
{
    std::uint64_t unk00;  // 00
    const char*   text;   // 08
};

// Source legal document record read by Function125c8a0.
struct SourceDocument_125c8a0
{
    std::uint8_t                unk00[0x68];  // 000
    std::int32_t                documentId;   // 068
    std::uint32_t               unk6C;        // 06C
    InlineString_125c8a0<0x800> url;          // 070
    InlineString_125c8a0<0x20>  type;         // 890
    InlineString_125c8a0<0x20>  name;         // 8D0
    std::uint64_t               unk910;       // 910
    const BodySource_125c8a0*   body;         // 918
    std::uint64_t               unk920;       // 920
    bool                        hasBody;      // 928
};
static_assert(offsetof(SourceDocument_125c8a0, documentId) == 0x68, "documentId offset");
static_assert(offsetof(SourceDocument_125c8a0, url) == 0x70, "url offset");
static_assert(offsetof(SourceDocument_125c8a0, type) == 0x890, "type offset");
static_assert(offsetof(SourceDocument_125c8a0, name) == 0x8D0, "name offset");
static_assert(offsetof(SourceDocument_125c8a0, body) == 0x918, "body offset");
static_assert(offsetof(SourceDocument_125c8a0, hasBody) == 0x928, "hasBody offset");

// Destination legal document record populated by Function125c8a0.
struct TargetDocument_125c8a0
{
    // Resets identifiers, text fields, and owned body buffer.
    void Clear()
    {
        id = -1;
        kind = 5;
        title.Set(g_legalDocumentDefault, 0);
        bodyText.Set(g_legalDocumentDefault, 0);
        accept.Set(g_legalDocumentDefault, 0);
        void* const previous = longText.block;
        longText.block = nullptr;
        if (previous != nullptr) {
            Obj125ccd0::Free(previous);
        }
    }

    std::int32_t id;        // 00
    std::int32_t kind;      // 04
    LegalString  title;     // 08
    LegalString  bodyText;  // 18
    LegalString  accept;    // 28
    Obj125cc80   longText;  // 38
};
static_assert(offsetof(TargetDocument_125c8a0, longText) == 0x38, "longText offset");

// Resets a_dst and populates it from a_src.
void Function125c8a0(TargetDocument_125c8a0* a_dst, const SourceDocument_125c8a0* a_src);  // compared: 0x125c8a0
