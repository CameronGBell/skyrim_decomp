// Source exposure: mixed (the pinned image listing; the merged FreeFunction_5971f0).
// Code origin: original reconstruction from the pinned image listing; the notice follows the merged unmapped/support/FreeFunction_5971f0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5ad6a0 ContentListReply_5ad6a0::operator()
// CI hash: 0x5ad6a0 ??RContentListReply_5ad6a0@@QEBAXI_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: the notice at the end, from the merged unmapped/support/FreeFunction_5971f0.cpp
#include "ContentListReply_5ad6a0.h"

#include <vector>

// Refreshes a copy of each piece of content and tells the listeners how it went.
void ContentListReply_5ad6a0::operator()(std::uint32_t a_result, std::uint64_t a_requestId, const BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>& a_contents) const
{
    using ConstIterator = BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>::ConstIterator;

    std::int32_t status = kNoContent;
    if (a_result == 0) {
        const ConstIterator last = a_contents.End();
        for (ConstIterator it = a_contents.Begin(); it != last; ++it) {
            status = 0;
            BSPlatform::BSUserContent copy(*it);
            copy.unk105 = true;
            RefreshContent586cf0(copy);
        }
    }

    String_5971f0 text;
    CopySecondText_5971f0(content, &text);
    std::vector<String_5971f0*> values;
    values.push_back(&text);
    Function15bb460(kEvent, &values, static_cast<unsigned>(status));
}
