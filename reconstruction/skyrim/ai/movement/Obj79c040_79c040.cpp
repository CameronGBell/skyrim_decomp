// Source exposure: mixed (community declarations; the image's run-time type information; permitted sibling game code through the merged type-name accessors; the pinned image listing; through skyrim/ai/movement/Obj79d610_79d610.h).
// Code origin: from the pinned image listing; the class follows Obj79d610_79d610.h, whose lists, entries, set-up data and writers it uses.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x79c040 Obj79c040::Obj79c040
// CI hash: 0x79c040 ??0Obj79c040@@QEAA@XZ
// Adapted bodies: BSTSmallArrayHeapAllocator::GetData and BSTSmallArray::~BSTSmallArray, through Obj79d610_79d610.h, as in the merged bscore/BSTSmallArray_19aa30.h.
// WriteEmptyListAndSwitch, a_stream: GUESS(low)
#include "Obj79c040_79c040.h"

namespace
{
    // Set-up data that holds an empty list of names and a switch that is on.
    inline void WriteEmptyListAndSwitch(BSPathingStreamWrite& a_stream)
    {
        a_stream.Slot04(0);
        a_stream.Slot0A(true);
    }
}

// Writes seven type names into the large buffer and the set-up data of four agents into the small ones, then lists five
// movement interfaces, the third with the names, and fourteen agents, four of them with their set-up data.
Obj79c040::Obj79c040()
{
    TypeNames79c040 typeNames;
    typeNames.push_back(ClassTypeLeaf122cf50::QClassType());
    typeNames.push_back(ClassTypeLeaf11cd050::QClassType());
    typeNames.push_back(MovementHandlerAgentStairsHelper::QClassAgentType());
    typeNames.push_back(MovementHandlerAgentSprintActionTrigger::QClassAgentType());
    typeNames.push_back(ClassTypeLeaf122cac0::QClassType());
    typeNames.push_back(ClassTypeLeaf122af40::QClassType());
    typeNames.push_back(ClassTypeLeaf1221240::QClassType());
    typeNames.Write(typeNameBuffer);
    buffer620.Write(0);
    BSPathingStreamSimpleBufferWrite stream628(buffer628.bytes, sizeof(buffer628.bytes));
    WriteEmptyListAndSwitch(stream628);
    buffer630.Write(0);
    buffer638.Write(0);

    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf11d34e0::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1224a00::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1223840::QClassType(), typeNameBuffer));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1230c40::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf121b970::QClassType()));

    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf122cf50::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf122af40::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf122cac0::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf1221240::QClassType()));
    agentEntries.Append(TypeEntry79db30(MovementHandlerAgentSprintActionTrigger::QClassAgentType(), buffer638));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf11cd050::QClassType(), buffer630));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf121dc80::QClassType(), buffer620));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf122d670::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf121c660::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf122f680::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf11ca860::QClassType(), buffer628));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf1227650::QClassType()));
    agentEntries.Append(TypeEntry79db30(MovementHandlerAgentStairsHelper::QClassAgentType()));
    agentEntries.Append(TypeEntry79db30(MovementPlannerAgentWarp::QClassAgentType()));
}
