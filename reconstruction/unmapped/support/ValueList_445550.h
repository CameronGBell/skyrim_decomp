// Source exposure: mixed (pinned image listing, community layout and symbol names through merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ValueList_445550, Register, Stat, Skill, scale, offset, rate, limit, index, name, flags, kind, data, count, dependencies, skill, indexA, indexB, nextA, nextB, info, args, i, size, unk00, unkB0, unk118: GUESS(low) STANDIN; inferred from the calls and member accesses
// actorValues: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); extent from merged skyrim_shared/actors/ActorValueList.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdarg>
#include "bscore/MemoryManager.h"

extern unsigned nextA, nextB;

struct ValueList_445550
{
    struct Skill
    {
        static void* operator new(std::size_t size)
        {
            return MemoryManager::Instance().Allocate(size, 0, false);
        }

        Skill() : scale(1.0f), offset(0.0f), rate(1.0f), limit(20.0f) {}

        float scale;
        float offset;
        float rate;
        float limit;
    };

    struct Stat
    {
        static void* operator new(std::size_t size)
        {
            return MemoryManager::Instance().Allocate(size, 0, false);
        }

        Stat(int index, const char* name);  // callee at 0x445700
        std::uint8_t unk00[0x60];
        unsigned flags;
        int kind;
        void* data;
        int count;
        int dependencies[15];
        std::uint8_t unkB0[0x58];
        Skill* skill;
        unsigned indexA;
        unsigned indexB;
        std::uint8_t unk118[0x10];
    };
    static_assert(sizeof(Stat) == 0x128, "Stat size");

    Stat* Register(int index, const char* name, int kind, unsigned flags, void* data, int count, ...);

    std::uint64_t unk00;
    Stat* actorValues[164];
};
