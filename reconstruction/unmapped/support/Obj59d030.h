// Source exposure: mixed (pinned image, community and sibling declarations through BSString_10d710.h).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj59d030, Function59d030, Entry59d030, Request59d030, Function59ef30, members and parameters: GUESS(low) STANDIN
// BSString, Callback_59ef30, Function15bb460: from the included headers, labelled there
#pragma once
#include "FreeFunction_59ef30.h"
#include "FreeFunction_15bb460.h"
#include "bscore/BSString_10d710.h"
#include <vector>

struct Entry59d030
{
    std::uint64_t unk00;
    BSString name;
    unsigned status;
    std::uint8_t unk1C[0x1C];
    std::shared_ptr<Callback_59ef30> callback;
    unsigned kind;
};

// Request_59ef30 in FreeFunction_59ef30.h only reads the data pointer of
// the leading string. The caller needs an owning BSString to copy and free it.
// The meanings of the two dimensions are inferred from the argument values.
struct Request59d030
{
    // Copy the name into the temporary request and set the remaining options.
    Request59d030(const char* text, bool option, unsigned w, unsigned h)
    {
        name.Set(text);
        flag = option;
        width = w;
        height = h;
    }

    BSString name;
    bool flag;
    unsigned width;
    unsigned height;
};

static_assert(offsetof(Entry59d030, callback) == 0x38, "callback offset");
static_assert(offsetof(Request59d030, flag) == offsetof(Request_59ef30, flag10), "option offset");
static_assert(offsetof(Request59d030, width) == offsetof(Request_59ef30, val14), "width offset");
static_assert(offsetof(Request59d030, height) == offsetof(Request_59ef30, val18), "height offset");

// Caller-side declaration of the queue function at 0x59ef30 with the owning request.
void Function59ef30(std::shared_ptr<Callback_59ef30> callback, unsigned kind, const Request59d030& request);

struct Obj59d030
{
    static bool Function59d030(std::shared_ptr<Entry59d030> entry, bool flag);
};
