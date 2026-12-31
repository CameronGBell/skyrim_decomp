// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger names,
// FO4 symbol names and F3 and F4 sibling resemblances through the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: stand-in declarations from the observed argument accesses and the project packed-task layout.
// Adapted bodies: none in this file. Included headers disclose their own.
// Function667e60: GUESS(low)
// TaskQueueInterface, QueueIfActive, BSPackedTask: STANDIN GUESS(low)
// TaskReference: STANDIN GUESS(low)
// HitData and its copy constructor: from skyrim/ai/combat/HitData_7ef890.h, labelled there
#pragma once

#include "../skyrim/ai/combat/HitData_7ef890.h"
#include <cstdint>

struct BSPackedTask;
struct TaskReference;

class TaskQueueInterface
{
public:
    void QueueIfActive(BSPackedTask& a_task);
    void Function667e60(TaskReference* a_target, const HitData& a_hit);
};
