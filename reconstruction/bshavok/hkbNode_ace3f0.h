// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkPointerMap_ace3f0.h, hkpCdBody_b3fce0.h, the sources named there; locations in FO4, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph, hkbNode: EXE_RTTI STANDIN; only what these functions need is declared
// hkbNode::name, hkbNode::cloneState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkStringPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkbNode::variableBindingSet: CRASHLOGGER_PDB(59818@2026.10.24)
// CloneState, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, stringAndFlag, unk18, unk40: GUESS(low); offsets and sizes are from the listing
// CloneNode: GUESS(low); offsets and sizes are from the listing
// Sibling source: momusdigital/f4_decomp@ac7151ed include/hkPlanarPrelude.h:72536 resembles hkStringPtr::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
// Bases left out: hkbNode (hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkPointerMap_ace3f0.h"

class hkStringPtr
{
public:
    static void* operator new(std::size_t, void* a_place) { return a_place; }

    hkStringPtr();                                     // callee at 0xaa76c0
    hkStringPtr& operator=(const hkStringPtr& a_rhs);  // callee at 0xaa7820

    const char* stringAndFlag;  // 0
};

class hkbBehaviorGraph;

class hkbNode : public hkReferencedObject
{
public:
    enum CloneState : std::int8_t
    {
        kDefault,
        kTemplate,
        kClone,
        kUnk3
    };

    virtual void     Unk01();
    virtual void     Unk02();
    virtual void     Unk03();
    virtual void     Unk04();
    virtual void     Unk05();
    virtual void     Unk06();
    virtual void     Unk07();
    virtual void     Unk08();
    virtual void     Unk09();
    virtual void     Unk0A();
    virtual void     Unk0B();
    virtual hkbNode* CloneNode(hkbBehaviorGraph& a_graph);

    hkReferencedObject* variableBindingSet;  // 10
    std::uint8_t        unk18[0x20];         // 18
    hkStringPtr         name;                // 38
    std::uint8_t        unk40[0x2];          // 40
    CloneState          cloneState;          // 42
};
