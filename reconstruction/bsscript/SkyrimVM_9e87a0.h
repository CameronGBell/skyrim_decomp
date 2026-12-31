// Source exposure: mixed (pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryContextScope, g_memoryContext_tls_0x768, saved, kScriptMemoryContext: GUESS(low)
// ReleasePayload, ScriptType, Tag, tag, raw, Set, kNone, kObject, kString, kInteger, ScriptArgumentValue, SetString, EventArguments, Resize, data, TrackedStatArguments, Pack, name, value, type: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstdint>
#include "../bscore/BSFixedString.h"

// The file's class: kept only so the file name matches a declared class. The code below
// belongs to a helper whose owner is not established.
class SkyrimVM
{
};

class ScriptType
{
public:
    enum Tag : std::uint32_t
    {
        kNone = 0,
        kObject = 1,
        kString = 2,
        kInteger = 3
    };
    ScriptType() : raw(0) {}
    void Set(Tag a_tag)
    {
        raw = 0;
        tag = a_tag;
    }
private:
    union
    {
        std::uintptr_t raw;
        Tag tag;
    };
};

class ScriptArgumentValue
{
public:
    ScriptArgumentValue(const ScriptType& a_type, std::uint32_t a_value) : type(a_type), value(a_value) {}
    ~ScriptArgumentValue() { ReleasePayload(); }
    void ReleasePayload();
    ScriptArgumentValue& operator=(const ScriptArgumentValue& a_value);

private:
    friend ScriptArgumentValue MakeStatName(ScriptType&, const BSFixedString&);
    void SetString(const BSFixedString& a_value);

    ScriptType type;        // 00
    std::uint64_t value;    // 08
};

class EventArguments
{
public:
    void Resize(std::uint32_t a_count);

    std::uint8_t unk00[8];
    ScriptArgumentValue* data;  // 08
};

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;
class MemoryContextScope
{
public:
    explicit MemoryContextScope(std::uint32_t a_context) :
        saved(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~MemoryContextScope()
    {
        g_memoryContext_tls_0x768 = saved;
    }

private:
    std::uint32_t saved;
};

class TrackedStatArguments
{
public:
    bool Pack(EventArguments& a_args) const;

private:
    std::uint8_t unk00[8];
    BSFixedString name;   // 08
    std::uint32_t value;  // 10
};
