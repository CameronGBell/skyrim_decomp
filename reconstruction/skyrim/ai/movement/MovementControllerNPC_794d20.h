// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementControllerNPC, MovementControllerAI, IMovementControllerRegisterInterface, IMovementMessageInterface, IMovementMotionDrivenControl, IMovementSelectIdle, IMovementDirectControl, IMovementPlannerDirectControl, IAnimationSetCallbackFunctor: EXE_RTTI; the bases and their offsets, partial views with only the destructors
// MovementControllerNPC::MovementControllerNPC: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// MovementControllerAI::_refCount, MovementControllerAI::arbiters, MovementControllerAI::agents: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementControllerAI::unk00C, MovementControllerAI::unk048, MovementControllerAI::unk118: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); placeholders at the same offsets there
// InlineArray794d20, InlineArray794d20::capacity, InlineArray794d20::storage, InlineArray794d20::size, MovementControllerAI::lockOwner, MovementControllerAI::lockCount, MovementControllerAI::formID, unk04: GUESS(low); the members the merged constructor in unmapped/support/FreeFunction_1212f50.cpp sets
// a_formID, actor, TypedArray794d20, Unk158, Unk170, Unk188, Unk1B0, unk1C5 to unk1CB: GUESS(low)
// unk150, unk158, unk170, unk188, unk1A0, unk1A8, unk1B0, unk1C0, unk1C4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); placeholders at the same offsets there, the types are read from the constructor
// TESForm, TESForm::formType, FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// IMovementInterface: EXE_RTTI; through skyrim/ai/movement/IMovementState_122cb80.h
// TESForm::LookupFormById: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/forms/TESForm.h
// BSTArrayAllocator, BSTArraySize: STANDIN GUESS(low); through bscore/IOManager.h
// FormType::ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include "../../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

#include "bscore/IOManager.h"

static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A counted pointer that starts empty.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}
    ~BSTSmartPointer();

    T* ptr;  // 00
};

// An array on the heap that starts empty. Each element type has a destructor of its own: 0x79a210, 0x79a100 and 0x71bff0.
template <class T>
class TypedArray794d20 : public BSTArrayAllocator, public BSTArraySize
{
public:
    TypedArray794d20() {}
    ~TypedArray794d20();
};

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();
};

// An array that keeps its first elements in itself; only the layout is declared.
template <std::size_t N>
struct InlineArray794d20
{
    std::uint32_t capacity;    // 00
    std::uint32_t unk04;       // 04
    std::uint64_t storage[N];  // 08
    std::uint32_t size;        // 08 + 8 * N
};

class MovementControllerAI : public IMovementControllerRegisterInterface
{
public:
    explicit MovementControllerAI(std::uint32_t a_formID);  // callee at 0x1212f50
    ~MovementControllerAI() override;

    std::uint32_t         _refCount;  // 008
    std::uint32_t         unk00C;     // 00C
    InlineArray794d20<2>  arbiters;   // 010
    InlineArray794d20<1>  agents;     // 030
    InlineArray794d20<22> unk048;     // 048
    std::uint32_t         lockOwner;  // 108
    std::uint32_t         lockCount;  // 10C
    std::uint32_t         formID;     // 110
    void*                 unk118;     // 118
};
static_assert(offsetof(MovementControllerAI, formID) == 0x110, "MovementControllerAI::formID offset");
static_assert(sizeof(MovementControllerAI) == 0x120, "MovementControllerAI size");

class IMovementMessageInterface : public IMovementInterface
{
public:
    ~IMovementMessageInterface() override;
};

class IMovementMotionDrivenControl : public IMovementInterface
{
public:
    ~IMovementMotionDrivenControl() override;
};

class IMovementSelectIdle : public IMovementInterface
{
public:
    ~IMovementSelectIdle() override;
};

class IMovementDirectControl : public IMovementInterface
{
public:
    ~IMovementDirectControl() override;
};

class IMovementPlannerDirectControl : public IMovementInterface
{
public:
    ~IMovementPlannerDirectControl() override;
};

class IAnimationSetCallbackFunctor
{
public:
    virtual ~IAnimationSetCallbackFunctor();
};

struct Unk158;
struct Unk170;
struct Unk188;
struct Unk1B0;

class MovementControllerNPC :
    public MovementControllerAI,
    public IMovementMessageInterface,
    public IMovementMotionDrivenControl,
    public IMovementSelectIdle,
    public IMovementDirectControl,
    public IMovementPlannerDirectControl,
    public IAnimationSetCallbackFunctor
{
public:
    explicit MovementControllerNPC(std::uint32_t a_formID);  // compared: 0x794d20
    ~MovementControllerNPC() override;

    void*                    unk150;  // 150
    TypedArray794d20<Unk158> unk158;  // 158
    TypedArray794d20<Unk170> unk170;  // 170
    TypedArray794d20<Unk188> unk188;  // 188
    void*                    unk1A0;  // 1A0
    void*                    unk1A8;  // 1A8
    BSTSmartPointer<Unk1B0>  unk1B0;  // 1B0
    Actor*                   actor;   // 1B8
    std::uint32_t            unk1C0;  // 1C0
    std::uint8_t             unk1C4;  // 1C4
    std::uint8_t             unk1C5;  // 1C5
    bool                     unk1C6;  // 1C6
    bool                     unk1C7;  // 1C7
    bool                     unk1C8;  // 1C8
    bool                     unk1C9;  // 1C9
    bool                     unk1CA;  // 1CA
    bool                     unk1CB;  // 1CB
};
static_assert(offsetof(MovementControllerNPC, unk158) == 0x158, "MovementControllerNPC::unk158 offset");
static_assert(offsetof(MovementControllerNPC, actor) == 0x1B8, "MovementControllerNPC::actor offset");
static_assert(sizeof(MovementControllerNPC) == 0x1D0, "MovementControllerNPC size");
