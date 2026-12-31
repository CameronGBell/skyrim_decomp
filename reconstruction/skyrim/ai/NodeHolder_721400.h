// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, unk148: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); stand-ins with only the members the compared function uses
// MiddleHighProcessData: CRASHLOGGER_PDB(59818@2026.10.24); layout reduced to the members the compared function uses
// NodeHolder, NodeHolderPtr, holder, node: GUESS(low)
// NodeHolder::refCount: GUESS(low); names not taken from a source
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject;

// Reference-counted record whose second qword is the node.
struct NodeHolder
{
    std::uint32_t refCount;
    std::uint32_t unk04;
    NiAVObject* node;
};

struct NodeHolderPtr
{
    NodeHolder* holder;
};

struct MiddleHighProcessData
{
    char unk000[0x148];
    NiAVObject* unk148;
};
