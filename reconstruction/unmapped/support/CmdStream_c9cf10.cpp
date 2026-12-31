// Source exposure: mixed (pinned image, project CmdStream_c9cdc0 and CrashLogger size information).
// Code origin: Adapted stream declarations and Dispatch loop from bshavok/CmdStream_c9cdc0 at 6b6d607a4f (CC0-1.0), with the time callback and payload types observed here.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xc9cf10 CmdStream_c9cf10::WarpTime
// CI hash: 0xc9cf10 ?WarpTime@CmdStream_c9cf10@@QEAAXMMPEAUContext@1@@Z
#include "CmdStream_c9cf10.h"

// CrashLogger ends the function at the return. The opcode switch uses the table immediately following it.
// Move cached times to the new step and ask each agent to update its own data.
void CmdStream_c9cf10::WarpTime(float oldTime, float newTime, Context* context)
{
    std::size_t chunkIdx = 1;
    Chunk* chunk = chunks[0];
    auto* end = chunk->data + chunk->byteLen;
    auto* cur = chunk->data;

    for (;;) {
        auto* cmd = reinterpret_cast<Command*>(cur);
        switch (cmd->opcode) {
        case 2:
        case 3:
        case 6:
        case 10:
        case 11:
        case 14:
        {
            void* payload = cur + sizeof(Command);
            cur += cmd->cmdSize;
            auto fn = context->table->handlers[cmd->handlerIdx].warp;
            if (fn) {
                fn(cmd, payload, oldTime, newTime, context);
            }
            break;
        }
        case 4:
        case 5:
        case 12:
        case 13:
        {
            void* payload = cur + sizeof(TimedCommand);
            if (oldTime == cmd->time) {
                cmd->time = newTime;
            } else {
                cmd->time = -1.0f;
            }
            cur += cmd->cmdSize;
            auto fn = context->table->handlers[cmd->handlerIdx].warp;
            if (fn) {
                fn(cmd, payload, oldTime, newTime, context);
            }
            break;
        }
        case 0:
            cur += cmd->cmdSize;
            break;
        case 1:
            return;
        default:
            break;
        }

        if (cur >= end) {
            chunk = chunks[chunkIdx];
            end = chunk->data + chunk->byteLen;
            cur = chunk->data;
            ++chunkIdx;
        }
    }
}
