// Source exposure: mixed (the pinned image listing; the declarations of the included headers, which carry their own credits).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: adapted from the merged twin 0x1354980 (unmapped/support/GetContentRequest_1354980) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ContentDetails_13500f0, content, entry, entries, rows, releaseNotes, unkAB38, unkAB40, unkAB48, unkAB50, a_value: GUESS(low) STANDIN; original names are unknown
// Obj134f4e0: from Obj134d980_134d980.h; Element13f6cf0: from Element13f6cf0.h; both labelled there
// InlineArray, CollectionEntry: from CreateCollectionRequest_134e620.h, labelled there
// ReleaseNotesPerHardware, PlatformReleaseNotes: from CatalogEntryHead.h, labelled there
// Function134f2d0: GUESS(low); merged as DeleteElement134f2d0 (FreeFunction_134f2d0.h), of another type
// OwnedArray_13500f0: GUESS(low) STANDIN; its destructors are merged as those of Obj126df90 and Obj126dfc0 (Obj126df90.h, Obj126dfc0.h)
// Adapted bodies: the member list of ContentDetails_13500f0, from ContentDetails_1354980 in unmapped/support/GetContentRequest_1354980.h (this project, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CatalogEntryHead.h"
#include "CreateCollectionRequest_134e620.h"
#include "Element13f6cf0.h"
#include "Obj134d980_134d980.h"
#include "ReplyRequest.h"

// The items of an array of the value: up to Room in place. The destructor gives back what the items hold.
template <class T, std::size_t Room>
struct OwnedArray_13500f0 : InlineArray<T, Room>
{
    ~OwnedArray_13500f0();  // callees at 0x126df90 and 0x126dfc0, declared only
};

// The value of the reply to the six requests for a content's details. The merged FreeFunction_134f2d0.h ends an object of this size.
class ContentDetails_13500f0
{
public:
    Obj134f4e0                              content;                        // 0000
    CollectionEntry                         entry = CollectionEntry();      // 5750
    OwnedArray_13500f0<CollectionEntry, 12> entries;                        // 5CF8
    OwnedArray_13500f0<Element13f6cf0, 12>  rows;                           // A0F8
    ReleaseNotesPerHardware                 releaseNotes;                   // AA18
    std::uint64_t                           unkAB38 = 0;                    // AB38
    std::uint64_t                           unkAB40 = 0;                    // AB40
    std::uint64_t                           unkAB48 = 0;                    // AB48
    std::uint64_t                           unkAB50 = 0;                    // AB50
};
static_assert(offsetof(ContentDetails_13500f0, entry) == 0x5750, "ContentDetails_13500f0 entry offset");
static_assert(offsetof(ContentDetails_13500f0, entries) == 0x5CF8, "ContentDetails_13500f0 entries offset");
static_assert(offsetof(ContentDetails_13500f0, rows) == 0xA0F8, "ContentDetails_13500f0 rows offset");
static_assert(offsetof(ContentDetails_13500f0, releaseNotes) == 0xAA18, "ContentDetails_13500f0 releaseNotes offset");
static_assert(sizeof(ContentDetails_13500f0) == 0xAB58, "ContentDetails_13500f0 size");

// Releases the value. Merged as DeleteElement134f2d0 in FreeFunction_134f2d0.h, under another type.
void Function134f2d0(void* a_value);  // callee at 0x134f2d0, declared only
