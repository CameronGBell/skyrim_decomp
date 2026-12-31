// Source exposure: mixed (pinned image and project headers with community declarations).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IndexText: GUESS(low) STANDIN; layout follows thirdparty/scaleform/NumberTextd6fef0_d6fef0.h and unmapped/support/RandomSeed_db7d50.h at 23abf6bcf.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xd6db70 IndexedMembers::Visit
// CI hash: 0xd6db70 ?Visit@IndexedMembers@@QEAAXPEAVGASStringContext@@PEAVMemberVisitor@@IPEBVGASObject@@@Z
#include "IndexedMembers_d6db70.h"

// Visit named properties first, then each populated index using its decimal name.
void IndexedMembers::Visit(GASStringContext* context, MemberVisitor* visitor, unsigned flags, const GASObject* instance)
{
    constexpr int kFirstDigit = 143;
    constexpr std::size_t kCachedDigits = 8;
    VisitNamed(context, visitor, flags, instance);
    const std::size_t limit = count;
    const std::size_t named = limit > kCachedDigits - 1 ? kCachedDigits : limit;
    std::size_t index = 0;
    for (; index < named; ++index) {
        if (values[index]) {
            const auto key = static_cast<GASGlobalContext::BuiltinIndex>(kFirstDigit + static_cast<int>(index));
            visitor->Visit(context->GetBuiltin(key), *values[index], 0);
        }
    }
    for (; index < limit; ++index) {
        if (values[index]) {
            IndexText number(index);
            number.Write();
            const IndexDigits digits = number.GetDigits();
            GASValue* const& value = values[index];
            visitor->Visit(context->CreateString(digits.text, digits.length), *value, 0);
        }
    }
}
