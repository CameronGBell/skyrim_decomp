// Source exposure: mixed (the pinned image listing; type names of the image; community and sibling declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ContentResult133c190, UserContent133c190, ContentArray133c190, ContentCallback133c190, FreeBuffer_ce0ed0, unk008, unk25A, isHidden, callback, requestId, found, item, a_result, a_id, a_items, a_other, a_storage: GUESS(low) STANDIN; partial views, and that the flag stands for hidden content is a guess
// BSPlatform::BNetResult: EXE_RTTI; BSTArray, BSTArrayHeapAllocator: from the included header, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../bscore/BSTArray_ce0a20.h"

namespace BSPlatform
{
enum BNetResult : int;
}

// One piece of user content. The merged BSPlatform::BSUserContent in BSUserContent.h is the same class with all its members; that
// header brings another array class, so it cannot be included here.
class UserContent133c190
{
public:
    UserContent133c190(const UserContent133c190& a_other);  // callee at 0x584ba0
    virtual ~UserContent133c190();                          // 00

    std::uint8_t unk008[0x251];  // 008
    bool         isHidden;       // 259
    std::uint8_t unk25A[0x46];   // 25A
    std::uint64_t unk2A0;        // 2A0
};
static_assert(offsetof(UserContent133c190, isHidden) == 0x259, "UserContent133c190::isHidden offset");
static_assert(sizeof(UserContent133c190) == 0x2A8, "UserContent133c190 size");

void FreeBuffer_ce0ed0(BSTArrayHeapAllocator* a_storage);  // callee at 0xce0ed0

// A list of content that destroys its items at its end. The merged array has no destructor.
class ContentArray133c190 : public BSTArray<UserContent133c190, BSTArrayHeapAllocator>
{
public:
    ~ContentArray133c190()
    {
        if (QItems()) {
            DestructItems(0, QSize());
            FreeBuffer_ce0ed0(this);
            iSize = 0;
        }
    }
};
static_assert(sizeof(ContentArray133c190) == 0x18, "ContentArray133c190 size");

using ContentCallback133c190 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const ContentArray133c190&)>;

// Passes a list of content on without the items that are marked.
struct ContentResult133c190
{
    void operator()(BSPlatform::BNetResult a_result, std::uint64_t a_id, const ContentArray133c190& a_items) const
    {
        ContentArray133c190 found;
        if (a_result == 0) {
            for (ContentArray133c190::ConstIterator item = a_items.Begin(); item != a_items.End(); ++item) {
                if (!(*item).isHidden) {
                    found.Add(*item);
                }
            }
        }
        if (callback) {
            callback(a_result, requestId, found);
        }
    }

    ContentCallback133c190 callback;   // 00
    std::uint64_t          requestId;  // 40; passed on instead of the number that the call brings
};
static_assert(offsetof(ContentResult133c190, requestId) == 0x40, "ContentResult133c190::requestId offset");
