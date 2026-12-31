// Source exposure: mixed (the pinned image listing; community and sibling declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ContentFilter12c00e0, ContentQuery12c00e0, NameList12c00e0, NameSet12c00e0, CopyAccepted, Contains12cc340, Reset1261150, CopyNames12610e0, AddName1261050, FreeBuffer_ce0ed0, LogWarning_12b1d10, kNoAcceptedName1ade750, unk00, page, limit, unk10, unk14, unk18, unk1C, unk20, text28, text38, names48, known, names, accepted, i, a_query, a_result, a_name, a_names, a_storage, a_format: GUESS(low) STANDIN; partial views
// BSString, BSTArray, BSTArrayHeapAllocator: from the included headers, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSString_10d710.h"
#include "../../bscore/BSTArray_ce0a20.h"

extern const char kNoAcceptedName1ade750[];  // the warning for a query whose names are all refused

void FreeBuffer_ce0ed0(BSTArrayHeapAllocator* a_storage);  // callee at 0xce0ed0
void LogWarning_12b1d10(const char* a_format, ...);        // callee at 0x12b1d10

// A list of names that destroys them at its end. The merged array has no destructor.
class NameList12c00e0 : public BSTArray<BSString, BSTArrayHeapAllocator>
{
public:
    ~NameList12c00e0()
    {
        if (QItems()) {
            DestructItems(0, QSize());
            FreeBuffer_ce0ed0(this);
            iSize = 0;
        }
    }
};
static_assert(sizeof(NameList12c00e0) == 0x18, "NameList12c00e0 size");

// The parameters of a query for content. The merged Request1255d90, Settings_1261150 and Owner1261050 are views of the same class.
class ContentQuery12c00e0
{
public:
    void Reset1261150();                                 // callee at 0x1261150, sets every member to its default
    void CopyNames12610e0(NameList12c00e0* a_names);     // callee at 0x12610e0
    void AddName1261050(const char* a_name);             // callee at 0x1261050

    std::uint64_t   page;     // 00
    std::uint64_t   limit;    // 08
    std::uint32_t   unk10;    // 10
    std::uint32_t   unk14;    // 14
    std::uint32_t   unk18;    // 18
    std::uint64_t   unk20;    // 20
    BSString        text28;   // 28
    BSString        text38;   // 38
    NameList12c00e0 names48;  // 48
};
static_assert(offsetof(ContentQuery12c00e0, text28) == 0x28, "ContentQuery12c00e0::text28 offset");
static_assert(offsetof(ContentQuery12c00e0, names48) == 0x48, "ContentQuery12c00e0::names48 offset");

// The names that queries may ask for.
class NameSet12c00e0
{
public:
    bool Contains12cc340(const char* a_name);  // callee at 0x12cc340
};

class ContentFilter12c00e0
{
public:
    bool CopyAccepted(ContentQuery12c00e0* a_query, ContentQuery12c00e0* a_result);  // compared: 0x12c00e0

    std::uint64_t   unk00[4];  // 00
    NameSet12c00e0* known;     // 20
};
static_assert(offsetof(ContentFilter12c00e0, known) == 0x20, "ContentFilter12c00e0::known offset");
