// Source exposure: mixed (the pinned image listing, shared project headers and their symbol map labels).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSAsyncRequestBase: EXE_RTTI
// BSString, BSString::operator=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12b2880 Obj12b2880::MoveFrom
// Adapted bodies: none.
// CI hash: 0x12b2880 ?MoveFrom@Obj12b2880@@QEAAAEAV1@$$QEAV1@@Z
#include "Obj12b2880.h"

// Leave the source counters empty after transferring the callback and target.
Obj12b2880& Obj12b2880::MoveFrom(Obj12b2880&& source)
{
    if (this != &source) {
        Function12b3770(std::move(source));
        callback = std::move(source.callback);
        part.Function12b3700(std::move(source.part));
        total = source.total;
        source.total = 0;
        position = source.position;
        source.position = 0;
        target = std::move(source.target);
        first = source.first;
        second = source.second;
    }
    return *this;
}
