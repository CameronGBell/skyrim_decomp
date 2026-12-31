// Source exposure: mixed (pinned image listings, project queue units, and CommonLibSSE-NG declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TaskQueueInterface, QueueAddRipple: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address TaskQueueInterface::QueueAddRipple; this unit is a near-copy of a matched function and keeps its
// placeholder class and code, so where CrashLogger's prototype or size differs, the function is followed.
// Code origin: original reconstructions from the listings using the project packed-task layout. Stamped as a twin of matched 0x668cc0 (bscore/TaskQueueInterface_667b50): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// Adapted bodies: none
// 0x668d10 Owner668d10::Function668d10
// CI hash: 0x668d10 ?Function668d10@Owner668d10@@QEAAXMAEBVNiPoint3@@@Z
#include "Owner668d10.h"
#include <intrin.h>
#include "../gamebryo/nimain/NiPoint3_2dfa60.h"

// PackedTaskData, BSPackedTask, data, integer, real, pointer, byte, boolean: STANDIN GUESS(low)
union PackedTaskData
{
    std::uint32_t integer;
    float real;
    void* pointer;
    std::uint8_t byte;
    bool boolean;
};

struct BSPackedTask
{
    PackedTaskData data[16];
};

// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// guess: a near twin of matched code; its role here is not established.
void Owner668d10::Function668d10(float a_scale, const NiPoint3& a_position)
{
    BSPackedTask task;
    task.data[0].integer = 45;
    task.data[1].real = a_scale;
    task.data[2].real = a_position.x;
    task.data[3].real = a_position.y;
    task.data[4].real = a_position.z;
    QueueIfActive(task);
}
