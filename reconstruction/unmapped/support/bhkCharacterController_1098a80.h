// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCharacterController: CRASHLOGGER_PDB(59818@2026.10.24)
// Func5_140DF01C0, LockObject1098a80, LockContext1098a80, CharacterProxy1098a80, ScopedLock1098a80, AcquireLock1098a80, ReleaseLock1098a80, ApplyState1098a80: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct LockObject1098a80;
void AcquireLock1098a80(LockObject1098a80* a_lock);
void ReleaseLock1098a80(LockObject1098a80* a_lock);
void ApplyState1098a80(void* a_state, void* a_arg);

struct LockContext1098a80
{
    std::uint8_t unk00[0x430];   // +0x000
    LockObject1098a80* lockObj;  // +0x430
};
static_assert(offsetof(LockContext1098a80, lockObj) == 0x430, "LockContext1098a80::lockObj offset mismatch");

class ScopedLock1098a80
{
public:
    explicit ScopedLock1098a80(LockContext1098a80* a_context)
        : context(a_context),
          active(1)
    {
        if (context != nullptr && context->lockObj != nullptr) {
            AcquireLock1098a80(context->lockObj);
        }
    }

    // noexcept: the target's exception data has a terminate state covering this call.
    ~ScopedLock1098a80() noexcept
    {
        if (context != nullptr && context->lockObj != nullptr) {
            ReleaseLock1098a80(context->lockObj);
        }
    }

    LockContext1098a80* context;  // +0x00
    std::uint32_t active;         // +0x08
};
static_assert(offsetof(ScopedLock1098a80, active) == 0x08, "ScopedLock1098a80::active offset mismatch");

struct State1098a80
{
    void Apply(void* a_arg);
};

class CharacterProxy1098a80
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0a();
    virtual void Slot0b();
    virtual void Slot0c();
    virtual void Slot0d();
    virtual void Slot0e();
    virtual void Slot0f();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1a();
    virtual void Slot1b();
    virtual void Slot1c();
    virtual void Slot1d();
    virtual void Slot1e();
    virtual void Slot1f();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual LockContext1098a80* GetLockContext();  // slot 40 (+0x140)

    std::uint8_t unk08[0x08];  // +0x08
    void* state;               // +0x10
};
static_assert(offsetof(CharacterProxy1098a80, state) == 0x10, "CharacterProxy1098a80::state offset mismatch");

class bhkCharacterController
{
public:
    void Func5_140DF01C0(void* a_arg);  // compared: 0x1098a80

    std::uint8_t unk00[0x590];     // +0x000
    CharacterProxy1098a80* proxy;  // +0x590
};
static_assert(offsetof(bhkCharacterController, proxy) == 0x590, "bhkCharacterController::proxy offset mismatch");
