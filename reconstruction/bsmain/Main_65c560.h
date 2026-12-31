// Source exposure: mixed (FNV sibling, not opened while drafting; Fallout 3 sibling, not opened while drafting; community headers; the pinned image listing, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Main: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SceneGraph, SceneGraph::SceneGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, DeleteThis, IncRefCount, DecRefCount, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Main::Function65c560, g_sceneGraph: GUESS(low)
// SceneGraph::unk10: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (NiRefObject::IncRefCount resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (NiRefObject::IncRefCount resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../bscore/MemoryManager.h"
#include "../gamebryo/nimain/NiPointer_194880.h"

class Main
{
public:
    static void Function65c560();  // compared: 0x65c560
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));  // the reference count is an interlocked counter
    }

    void DecRefCount()
    {
        const std::uint32_t count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));  // the reference count is an interlocked counter
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: updated with interlocked operations in this unit's IncRefCount and DecRefCount, which take a volatile long*
    volatile std::uint32_t _refCount;
    std::uint32_t          unk0C;
};

class SceneGraph : public NiRefObject
{
public:
    SceneGraph(const char* a_name, bool a_arg1, bool a_arg2);

    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk10[0x140];
};
static_assert(sizeof(SceneGraph) == 0x150, "SceneGraph size");

extern NiPointer<SceneGraph> g_sceneGraph;
