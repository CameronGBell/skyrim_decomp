// Source exposure: binary-analysis (the pinned image listing; CrashLogger PDB names; the executable's RTTI; the executable's string data).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing and CrashLogger PDB names.
// BSAsyncRequestBase, BSAsyncRequestBase::BSAsyncRequestBase, BSAsyncRequestBase::~BSAsyncRequestBase, BSAsyncRequestBase::Function1: GUESS(low) STANDIN; declared from the pinned image listing.
// AsyncOp, unk, aOperation, callback, aCallback, Function12ab690, BSAsyncRequest, BSAsyncRequest::BSAsyncRequest, BSAsyncRequest::Function12ab690: GUESS(low); partial views for this unit only.
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

void Function12ab690();

struct AsyncOp
{
    std::uint8_t unk[0x28];
};

class BSAsyncRequestBase
{
public:
    BSAsyncRequestBase(AsyncOp&& aOperation);
    virtual ~BSAsyncRequestBase();
    virtual void Function1();
    std::uint8_t unk[0x40];
};
static_assert(sizeof(BSAsyncRequestBase) == 0x48, "BSAsyncRequestBase size");

class BSAsyncRequest : public BSAsyncRequestBase
{
public:
    BSAsyncRequest(AsyncOp&& aOperation, std::function<void()>&& aCallback);
    virtual void Function12ab690();
    std::function<void()> callback;
};
static_assert(offsetof(BSAsyncRequest, callback) == 0x48, "BSAsyncRequest::callback offset");
