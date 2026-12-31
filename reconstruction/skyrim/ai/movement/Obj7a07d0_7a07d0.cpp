// Source exposure: mixed (community declarations through Obj79e930_79e930.h; permitted sibling game code through that header and the merged type-name accessors; the image's run-time type information; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the constructors follow Obj79e930_79e930 and Obj79d610_79d610 of pull requests 4634 and 4687; checked against the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x79caa0 Obj79caa0::Obj79caa0
// CI hash: 0x79caa0 ??0Obj79caa0@@QEAA@XZ
// 0x79cfc0 Obj79cfc0::Obj79cfc0
// CI hash: 0x79cfc0 ??0Obj79cfc0@@QEAA@XZ
// 0x79e1e0 Obj79e1e0::Obj79e1e0
// CI hash: 0x79e1e0 ??0Obj79e1e0@@QEAA@XZ
// 0x79eda0 Obj79eda0::Obj79eda0
// CI hash: 0x79eda0 ??0Obj79eda0@@QEAA@XZ
// 0x79f450 Obj79f450::Obj79f450
// CI hash: 0x79f450 ??0Obj79f450@@QEAA@XZ
// 0x7a07d0 Obj7a07d0::Obj7a07d0
// CI hash: 0x7a07d0 ??0Obj7a07d0@@QEAA@XZ
// 0x7a0e20 Obj7a0e20::Obj7a0e20
// CI hash: 0x7a0e20 ??0Obj7a0e20@@QEAA@XZ
// Adapted bodies: TypeNames7a07d0::Write from TypeNames79e930::Write in Obj79e930_79e930.h, and the constructors from those of Obj79e930_79e930 and Obj79d610_79d610.
// Labels: Obj7a07d0_7a07d0.h.
#include "Obj7a07d0_7a07d0.h"

// Writes three type names into a buffer, then lists five interfaces, the third with the names, and four agents.
Obj79caa0::Obj79caa0()
{
    TypeNames7a07d0<3> typeNames;
    typeNames.push_back(ClassTypeLeaf122b5e0::QClassType());
    typeNames.push_back(ClassTypeLeaf122bed0::QClassType());
    typeNames.push_back(ClassTypeLeaf122c550::QClassType());
    typeNames.Write(typeNameBuffer);

    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf11d34e0::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1224a00::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1223840::QClassType(), typeNameBuffer));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1230c40::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf121b970::QClassType()));

    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf122b5e0::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf122bed0::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf122c550::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf1227ff0::QClassType()));
}

// Writes one type name into a buffer and the number 1 into three others, the second followed by a cleared flag, then lists five interfaces, the third with the names, and eight agents, three of them with one of the numbers.
Obj79cfc0::Obj79cfc0()
{
    TypeNames7a07d0<1> typeNames;
    typeNames.push_back(MovementHandlerAgentSprintActionTrigger::QClassAgentType());
    typeNames.Write(typeNameBuffer);
    valueBuffer.Write(1);
    BSPathingStreamSimpleBufferWrite flagStream(secondValueBuffer.bytes, sizeof(secondValueBuffer.bytes));
    WriteFlagged7a07d0(flagStream, 1, false);
    thirdValueBuffer.Write(1);

    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf11d34e0::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1224a00::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1223840::QClassType(), typeNameBuffer));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1230c40::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf121b970::QClassType()));

    agentEntries.Append(TypeEntry79db30(MovementHandlerAgentSprintActionTrigger::QClassAgentType(), thirdValueBuffer));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf11ca860::QClassType(), secondValueBuffer));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf122f680::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf1222350::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf7aad00::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf121dc80::QClassType(), valueBuffer));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf1233270::QClassType()));
    agentEntries.Append(TypeEntry79db30(MovementPlannerAgentWarp::QClassAgentType()));
}

// Writes six type names into one buffer and the number 0 into another, then lists five interfaces, the third with the names, and seven agents, the sixth with the number.
Obj79e1e0::Obj79e1e0()
{
    TypeNames7a07d0<6> typeNames;
    typeNames.push_back(ClassTypeLeaf122cf50::QClassType());
    typeNames.push_back(MovementHandlerAgentStairsHelper::QClassAgentType());
    typeNames.push_back(MovementHandlerAgentSprintActionTrigger::QClassAgentType());
    typeNames.push_back(ClassTypeLeaf122cac0::QClassType());
    typeNames.push_back(ClassTypeLeaf122af40::QClassType());
    typeNames.push_back(ClassTypeLeaf1221240::QClassType());
    typeNames.Write(typeNameBuffer);
    valueBuffer.Write(0);

    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf11d34e0::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1224a00::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1223840::QClassType(), typeNameBuffer));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1230c40::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf121b970::QClassType()));

    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf7a78d0::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf122cf50::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf122af40::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf122cac0::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf1221240::QClassType()));
    agentEntries.Append(TypeEntry79db30(MovementHandlerAgentSprintActionTrigger::QClassAgentType(), valueBuffer));
    agentEntries.Append(TypeEntry79db30(MovementHandlerAgentStairsHelper::QClassAgentType()));
}

// Writes five type names into one buffer and the number 0 into another, then lists five interfaces, the third with the names, and six agents, the fifth with the number.
Obj79eda0::Obj79eda0()
{
    // NOTE: original makes room for six names and adds only five.
    TypeNames7a07d0<6> typeNames;
    typeNames.push_back(ClassTypeLeaf122cf50::QClassType());
    typeNames.push_back(MovementHandlerAgentSprintActionTrigger::QClassAgentType());
    typeNames.push_back(ClassTypeLeaf122af40::QClassType());
    typeNames.push_back(ClassTypeLeaf1221240::QClassType());
    typeNames.push_back(ClassTypeLeaf7a56f0::QClassType());
    typeNames.Write(typeNameBuffer);
    valueBuffer.Write(0);

    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf11d34e0::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1224a00::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1223840::QClassType(), typeNameBuffer));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1230c40::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf121b970::QClassType()));

    agentEntries.Append(TypeEntry79db30(MovementPlannerAgentHorseControlsLoadScrapper::QClassAgentType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf122cf50::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf122af40::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf1221240::QClassType()));
    agentEntries.Append(TypeEntry79db30(MovementHandlerAgentSprintActionTrigger::QClassAgentType(), valueBuffer));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf7a56f0::QClassType()));
}

// Writes three type names into a buffer and the number 1 into four others, the second followed by a set flag, then lists five interfaces, the second and third under a name and the third with the names, and eleven agents, three of them under the same name and four with one of the numbers.
Obj79f450::Obj79f450()
{
    TypeNames7a07d0<3> typeNames;
    typeNames.push_back(ClassTypeLeaf11cd050::QClassType());
    typeNames.push_back(ClassTypeLeaf122af40::QClassType());
    typeNames.push_back(MovementHandlerAgentSprintActionTrigger::QClassAgentType());
    typeNames.Write(typeNameBuffer);
    valueBuffer.Write(1);
    BSPathingStreamSimpleBufferWrite flagStream(secondValueBuffer.bytes, sizeof(secondValueBuffer.bytes));
    WriteFlagged7a07d0(flagStream, 1, true);
    thirdValueBuffer.Write(1);
    fourthValueBuffer.Write(1);

    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf11d34e0::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1224a00::QClassType(), ClassTypeLeaf12340c0::QClassType()));
    Function7a1660(&interfaceEntries, &ClassTypeLeaf1223840::QClassType(), &ClassTypeLeaf12340c0::QClassType(), typeNameBuffer.bytes);
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1230c40::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf121b970::QClassType()));

    agentEntries.Append(TypeEntry79db30(MovementHandlerAgentSprintActionTrigger::QClassAgentType(), fourthValueBuffer));
    Function7a15e0(this, ClassTypeLeaf11cd050::QClassType(), ClassTypeLeaf12340c0::QClassType(), thirdValueBuffer.bytes);
    Function7a15e0(this, ClassTypeLeaf11ca860::QClassType(), ClassTypeLeaf12340c0::QClassType(), secondValueBuffer.bytes);
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf121dc80::QClassType(), valueBuffer));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf1227650::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf122f680::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf122af40::QClassType(), ClassTypeLeaf12340c0::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf12340c0::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf1233270::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf7aad00::QClassType()));
    agentEntries.Append(TypeEntry79db30(MovementPlannerAgentWarp::QClassAgentType()));
}

// Writes five type names into one buffer and the number 0 into another, then lists five interfaces, the third with the names, and five agents, the last two with the number.
Obj7a07d0::Obj7a07d0()
{
    TypeNames7a07d0<5> typeNames;
    typeNames.push_back(ClassTypeLeaf11cd050::QClassType());
    typeNames.push_back(MovementHandlerAgentStairsHelper::QClassAgentType());
    typeNames.push_back(ClassTypeLeaf122cac0::QClassType());
    typeNames.push_back(ClassTypeLeaf122af40::QClassType());
    typeNames.push_back(ClassTypeLeaf1221240::QClassType());
    typeNames.Write(typeNameBuffer);
    valueBuffer.Write(0);

    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf11d34e0::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1224a00::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1223840::QClassType(), typeNameBuffer));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1230c40::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf121b970::QClassType()));

    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf122af40::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf122cac0::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf1221240::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf11cd050::QClassType(), valueBuffer));
    agentEntries.Append(TypeEntry79db30(MovementHandlerAgentStairsHelper::QClassAgentType(), valueBuffer));
}

// Writes four type names into a buffer, then lists five interfaces, the third with the names, and five agents.
Obj7a0e20::Obj7a0e20()
{
    TypeNames7a07d0<4> typeNames;
    typeNames.push_back(MovementHandlerAgentStairsHelper::QClassAgentType());
    typeNames.push_back(ClassTypeLeaf122cac0::QClassType());
    typeNames.push_back(ClassTypeLeaf122af40::QClassType());
    typeNames.push_back(ClassTypeLeaf1221240::QClassType());
    typeNames.Write(typeNameBuffer);

    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf11d34e0::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1224a00::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1223840::QClassType(), typeNameBuffer));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf1230c40::QClassType()));
    interfaceEntries.Append(TypeEntry79db30(ClassTypeLeaf121b970::QClassType()));

    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf122af40::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf122cac0::QClassType()));
    agentEntries.Append(TypeEntry79db30(ClassTypeLeaf1221240::QClassType()));
    agentEntries.Append(TypeEntry79db30(MovementPlannerAgentKeepOffsetLoadScrapper::QClassAgentType()));
    agentEntries.Append(TypeEntry79db30(MovementHandlerAgentStairsHelper::QClassAgentType()));
}
