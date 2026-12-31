// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj594ef0, Function594ef0, Id594ef0, Tag594ef0, Entry594ef0, Request594ef0, Store594ef0, Client594ef0: STANDIN GUESS(low)
// Load, Send, SetNumber, SetText, Complete, Valid, Legacy, g_store21a36f8, g_client32049c0: GUESS(low)
// id, tag, request, entries, key, handle, pending, i, name, empty: GUESS(low)
// BSPlatform::TextPair, BSPlatform::NumberedText, BSPlatform::BSUserContent, ContentArray5b5ff0, BSString: labelled in shared headers
#pragma once
#include "bscore/BSUserContent_584ba0.h"
#include "bscore/ContentArray5b5ff0.h"

// Same fields as TextPairKey, with an implicit memberwise copy.
struct Id594ef0 : BSPlatform::TextPair
{
    ~Id594ef0();  // callee at 0x125ad10
};

// The stored tag uses the NumberedText copy constructor but releases both
// fields through a single destructor, separate from BSString's destructor.
struct Tag594ef0 : BSPlatform::NumberedText
{
    ~Tag594ef0();  // callee at 0xce7b10
};
static_assert(sizeof(Tag594ef0) == 0x18, "content tag");
struct Entry594ef0
{
    Id594ef0 id;
    Tag594ef0 tag;
};
static_assert(offsetof(Entry594ef0, tag) == 0x28, "content tag offset");
static_assert(sizeof(Entry594ef0) == 0x40, "entry size");

struct Request594ef0
{
    unsigned id;
    BSString name;
};

struct Store594ef0
{
    void Load(ContentArray5b5ff0<Entry594ef0>&);  // callee at 0xa6a130
};
extern Store594ef0* g_store21a36f8;
// Partial view of the same requester as BNETRequester5b5ff0. This request
// also sends a number, which the other view has no declaration for.
struct Client594ef0
{
    std::int64_t Send(unsigned, const char*, bool);  // callee at 0x5f4ee0
    void SetNumber(std::int64_t, unsigned);  // callee at 0x5f5f70
    void SetText(std::int64_t, const char*);  // callee at 0x5f5fe0
};
extern Client594ef0* g_client32049c0;
void Complete(unsigned, ContentArray5b5ff0<BSPlatform::BSUserContent>&, unsigned, bool);  // callee at 0x587640
// The validation routine consumes a copy, including both strings.
bool Valid(Id594ef0);  // callee at 0x125b1d0
bool Legacy(const Id594ef0&);  // callee at 0x125b030

struct Obj594ef0
{
    void Function594ef0(Request594ef0 request);

    char unk00[0x30];
    unsigned pending;
};
