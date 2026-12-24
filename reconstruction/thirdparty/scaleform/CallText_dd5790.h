// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASFnCall, GASFnCall::Arg, GASValue, GASValue::ToString, GASStringNode, GASStringNode::ReleaseNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// GASEnvironment, ToStringImpl, CallText, CallText::node, AddReferences, refCount, environment, unk00, unk08, unk14: GUESS(low) STANDIN
// RunWithTextdd5790, TextActiondd1d80, RunWithTextdd5810, TextActiondd2150, RunWithTextdd5880, TextActiondd2390, RunWithTextdd58f0, TextActiondd25d0, RunWithTextdd5960, TextActiondd2810, RunWithTextdd59d0, TextActiondd2a50, RunWithTextdd5a40, TextActiondd2c90: GUESS(low)
#pragma once

#include <cstdint>

class GASEnvironment;

// One interned string.
struct GASStringNode
{
    void ReleaseNode();  // callee at 0xd0a7e0

    // Changes the count and gives the string back when nothing uses it.
    void AddReferences(std::int32_t a_change)
    {
        refCount += a_change;
        if (refCount == 0) {
            ReleaseNode();
        }
    }

    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;     // 14
};

// Holds one reference to an interned string.
struct CallText
{
    ~CallText() { node->AddReferences(-1); }

    GASStringNode* node;  // 00
};

class GASValue
{
public:
    CallText ToString(GASEnvironment* a_environment) const { return ToStringImpl(a_environment, -1, false); }

private:
    CallText ToStringImpl(GASEnvironment* a_environment, int a_precision, bool a_debug) const;  // callee at 0xd0ead0
};

// What a script call hands to a native function.
struct GASFnCall
{
    const GASValue& Arg(int a_index) const;  // callee at 0xd0c7f0

    std::uint64_t   unk00[6];     // 00
    GASEnvironment* environment;  // 30
};

void RunWithTextdd5790(const GASFnCall& a_call);
void RunWithTextdd5810(const GASFnCall& a_call);
void RunWithTextdd5880(const GASFnCall& a_call);
void RunWithTextdd58f0(const GASFnCall& a_call);
void RunWithTextdd5960(const GASFnCall& a_call);
void RunWithTextdd59d0(const GASFnCall& a_call);
void RunWithTextdd5a40(const GASFnCall& a_call);

void TextActiondd1d80(GASEnvironment* a_environment, const CallText& a_text);
void TextActiondd2150(GASEnvironment* a_environment, const CallText& a_text);
void TextActiondd2390(GASEnvironment* a_environment, const CallText& a_text);
void TextActiondd25d0(GASEnvironment* a_environment, const CallText& a_text);
void TextActiondd2810(GASEnvironment* a_environment, const CallText& a_text);
void TextActiondd2a50(GASEnvironment* a_environment, const CallText& a_text);
void TextActiondd2c90(GASEnvironment* a_environment, const CallText& a_text);
