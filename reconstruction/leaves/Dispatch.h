// Source exposure: binary-analysis (pinned image).
// Code origin: original reconstruction by struggle387, carried forward from PR #3078.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Dispatch, DispatchData: GUESS(low); names and partial layouts inferred from access patterns.
#pragma once
#include <intrin.h>

namespace DispatchData
{
using Byte = unsigned char;
struct Counted
{
    virtual void Unk_00();
    virtual void Release();
    long references;
};

struct Holder
{
    // Opaque prefix. The reconstruction only observes the object at 0x28.
    unsigned long long unk00;
    unsigned long long unk08;
    unsigned long long unk10;
    unsigned long long unk18;
    unsigned long long unk20;
    Counted* object;
};

struct Sink
{
    void* context;
    unsigned count;
    unsigned reserved;
    unsigned (*read)(Sink*, void*, unsigned, unsigned*, unsigned);
    unsigned (*write)(Sink*, void*, unsigned, unsigned*, unsigned);
};

struct Adapter
{
    Byte gap[16];
    Sink* stream;
};

}

class Dispatch
{
public:
    static void Assign_7f0860(DispatchData::Holder* holder, DispatchData::Counted* const* src);
    static void Assign_fd8aa0(DispatchData::Holder* holder, DispatchData::Counted* const* src);
    static void ReadBlock_3fdce0(DispatchData::Adapter* adapter, void* data, unsigned count);
    static void WriteBlock_3fdee0(DispatchData::Adapter* adapter, void* data, unsigned count);
};
