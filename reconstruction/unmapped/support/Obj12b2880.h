// Source exposure: mixed (the pinned image listing, shared project headers and their symbol map labels).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSAsyncRequestBase: EXE_RTTI
// BSString, BSString::operator=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Obj12b2880, Obj12b2880::MoveFrom, Action12b2880, Callback12b2880, Target12b2880, Part12b2880: GUESS(low) STANDIN; transfers a request callback and owned object and copies two strings.
// Function12b3770, Function12b4070, Function12b3700, Release, callback, part, total, position, target, first, second, action, storage: GUESS(low)
#pragma once

#include "bssystem/BSAsyncRequestBase_12b2090.h"
#include "bscore/BSString_10d710.h"
#include <memory>
#include <utility>

// Function objects can live in the callback itself or in separately owned storage.
struct Action12b2880 {
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Release(bool allocated);
};

struct Callback12b2880 {
    void Function12b4070(Callback12b2880&& source);

    // Release the old callback, distinguishing inline storage from an allocation, then move in the new one.
    Callback12b2880& operator=(Callback12b2880&& source)
    {
        if (this != &source) {
            if (action) {
                action->Release(static_cast<void*>(action) != storage);
                action = nullptr;
            }
            Function12b4070(std::move(source));
        }
        return *this;
    }

    unsigned char storage[0x38];
    Action12b2880* action;
};

struct Target12b2880 {
    virtual ~Target12b2880();
};

struct Part12b2880 {
    void Function12b3700(Part12b2880&& source);
    void* data;
};

class Obj12b2880 : public BSPlatform::BSAsyncRequestBase {
public:
    Obj12b2880& MoveFrom(Obj12b2880&& source);
    void Function12b3770(BSPlatform::BSAsyncRequestBase&& source);

    Callback12b2880 callback;
    Part12b2880 part;
    std::uint64_t total;
    std::uint64_t position;
    std::unique_ptr<Target12b2880> target;
    BSString first;
    BSString second;
};
