// Source exposure: mixed (pinned image, project CmdStream_c9cdc0 and CrashLogger size information).
// Code origin: Adapted stream declarations and Dispatch loop from bshavok/CmdStream_c9cdc0 at 6b6d607a4f (CC0-1.0), with the time callback and payload types observed here.
// SPDX-License-Identifier: CC0-1.0
// CmdStream_c9cf10, Command, TimedCommand, Chunk, Context, Handler, Table: STANDIN GUESS(low); variable-size records with two payload offsets
// opcode, handlerIdx, cmdSize, time, normal, byteLen, data, warp, handlers, table, chunks, WarpTime: GUESS(low); timed records keep a scalar updated by the two inputs
// unk00, unk02, unk04, unk10, oldTime, newTime, context, chunkIdx, chunk, cur, end, cmd, payload, fn: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct CmdStream_c9cf10
{
    struct Command
    {
        std::uint8_t opcode;
        std::uint8_t handlerIdx;
        std::uint8_t unk02;
        std::uint8_t cmdSize;
        std::uint32_t unk04[2];
        float time;
    };

    struct TimedCommand : Command
    {
        __m128 normal;
    };

    struct Chunk
    {
        std::uint32_t byteLen;
        std::uint32_t unk04[3];

        unsigned char data[];
    };

    struct Context;
    struct Handler
    {
        std::uint64_t unk00;
        void (*warp)(Command*, void*, float, float, Context*);
        std::uint64_t unk10[16];
    };

    struct Table
    {
        std::uint64_t unk00[0x1D00 / 8];
        Handler handlers[];
    };

    struct Context
    {
        Table* table;
    };

    Chunk** chunks;
    void WarpTime(float oldTime, float newTime, Context* context);
};
static_assert(sizeof(CmdStream_c9cf10::Chunk) == 16, "chunk header");
static_assert(sizeof(CmdStream_c9cf10::Command) == 16, "short command");
static_assert(sizeof(CmdStream_c9cf10::TimedCommand) == 32, "timed command");
static_assert(sizeof(CmdStream_c9cf10::Handler) == 0x90, "handler stride");
