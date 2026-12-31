// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// CharacterCollisionHandler, bhkCharacterCollisionHandler, HandleCharacterCollision, bSendMessages, bhkCharacterController, arFirstController, arSecondController: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, IsActor, cFormType, Actor, GetDesiredProcessLevel, ShouldAIProcessActor, QMovementControllerNPC, GetActorHandle, PROCESS_TYPE, PROCESS_TYPE_HIGH: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IMovementInterface, RegisterInterface, GetInterface, UnregisterInterface, MovementControllerNPC, IMovementMessageInterface, PostWarpToMessage, PostMessageA, SendMessageA, QClassType, TypeString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementMessage, MovementMessageActorCollision, GetMessageType, GetType, hOtherActor, ahOtherActor, BSIntrusiveRefCounted, IncRef, DecRef, uiRefCount, BSTSmartPointer, pPtr, GetPtr, Acquire, Release: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Slot<number>, GetCollisionObject, GetFormOfObject, kUserDataKey, kActorType, kProcessMe, kBit9, kFormBit21, uiBoolBits, uiFormFlags, pProcess, IsSet, unk<offset>, kRefCount: GUESS(low); names chosen here
// MemoryManager: from bscore/MemoryManager.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:122 holds the same helper as BSIntrusiveRefCounted::IncRef (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:123 holds the same helper as BSIntrusiveRefCounted::DecRef (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140404b30.cpp:57 holds the same helper as BSTSmartPointer::~BSTSmartPointer (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 holds the same helper as BSTSmartPointer::Release (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d3dc10.cpp:618 holds the same helper as BSTSmartPointer::BSTSmartPointer (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e30a70.cpp:683 holds the same helper as TESForm::IsActor (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:162 holds the same helper as BSTSmartPointer::Acquire (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_f_f4_mbsintrusiverefcounted-bsscraparray-bstarray-nipoint3.cpp:79 holds the same helper as BSTSmartPointer::BSTSmartPointer (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_b_o2.cpp:881 holds the same helper as MovementMessageActorCollision::operator new (found by the origin check; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"

class Actor;

// An object that counts its references.
struct BSIntrusiveRefCounted
{
    // The count is shared by several threads.
    void IncRef() { _InterlockedIncrement(&uiRefCount); }
    long DecRef() { return _InterlockedDecrement(&uiRefCount); }  // atomic: other threads release references too

    long uiRefCount;
};

// Holds one reference to an object that counts its own.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(T* apPtr) : pPtr(apPtr) { Acquire(apPtr); }
    BSTSmartPointer(const BSTSmartPointer& arspOther) : pPtr(arspOther.pPtr) { Acquire(arspOther.pPtr); }
    template <class U>
    BSTSmartPointer(const BSTSmartPointer<U>& arspOther) : pPtr(arspOther.GetPtr())
    {
        Acquire(arspOther.GetPtr());
    }
    ~BSTSmartPointer() { Release(pPtr); }

    T* GetPtr() const { return pPtr; }
    T* operator->() const { return pPtr; }

private:
    static void Acquire(T* apPtr)
    {
        if (apPtr) {
            apPtr->IncRef();
        }
    }

    static void Release(T* apPtr)
    {
        if (apPtr && apPtr->DecRef() == 0) {
            delete apPtr;
        }
    }

    T* pPtr;
};

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 0
};

// Something that is told to a movement controller.
class MovementMessage
{
public:
    virtual ~MovementMessage();                         // 0
    virtual std::uint32_t GetMessageType() const;       // 1
    virtual std::uint32_t GetType() const = 0;          // 2

    void IncRef() { kRefCount.IncRef(); }
    long DecRef() { return kRefCount.DecRef(); }

    BSIntrusiveRefCounted kRefCount;  // 08
};

// Tells that the character ran into another one.
class MovementMessageActorCollision : public MovementMessage
{
public:
    MovementMessageActorCollision(BSPointerHandle<Actor> ahOtherActor);  // external: 0x7a6ad0

    std::uint32_t GetType() const override;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSPointerHandle<Actor> hOtherActor;  // 10
};
static_assert(sizeof(MovementMessageActorCollision) == 0x18, "MovementMessageActorCollision size");

class IMovementMessageInterface : public IMovementInterface
{
public:
    virtual void PostWarpToMessage();                                                 // 1
    virtual void PostMessageA(const BSTSmartPointer<MovementMessage>& aspMessage);    // 2
    virtual void SendMessageA(const MovementMessage& arMessage);                      // 3

    static const BSFixedString& QClassType() { return TypeString; }

    static const BSFixedString TypeString;  // external: 0x3350a40
};

// Moves a character; the parts of it are found by their names.
class MovementControllerNPC : public IMovementInterface
{
public:
    virtual bool RegisterInterface(const BSFixedString& arInterfaceType, IMovementInterface& arInterface);  // 1
    virtual IMovementInterface* GetInterface(const BSFixedString& arInterfaceType);                         // 3; the compiler puts overloads in reverse order
    virtual const IMovementInterface* GetInterface(const BSFixedString& arInterfaceType) const;             // 2
    virtual void UnregisterInterface(const BSFixedString& arInterfaceType);                                 // 4

    template <class T>
    T* GetInterface()
    {
        return static_cast<T*>(GetInterface(T::QClassType()));
    }

    void IncRef() { kRefCount.IncRef(); }
    long DecRef() { return kRefCount.DecRef(); }

    BSIntrusiveRefCounted kRefCount;  // 08
};

enum PROCESS_TYPE
{
    PROCESS_TYPE_HIGH = 0
};

// A form of the game's data.
class TESForm
{
public:
    static constexpr std::uint8_t kActorType = 0x3E;

    virtual ~TESForm();

    // This form as an actor, or nothing.
    Actor* IsActor();

    std::uint64_t unk08;        // 08
    std::uint32_t uiFormFlags;  // 10
    std::uint32_t unk14;        // 14
    std::uint16_t unk18;        // 18
    std::uint8_t cFormType;     // 1A
    std::uint8_t unk1B[5];      // 1B
};

// Tells whether a bit of a set of flags is set.
inline bool IsSet(std::uint32_t auiFlags, std::uint32_t auiBit)
{
    return ((auiFlags >> auiBit) & 1) != 0;
}

class AIProcess;

class Actor : public TESForm
{
public:
    // Bits of uiBoolBits and of the form flags that keep the actor from being processed, or ask for it.
    static constexpr std::uint32_t kProcessMe = 1;
    static constexpr std::uint32_t kBit9 = 9;
    static constexpr std::uint32_t kFormBit21 = 21;

    PROCESS_TYPE GetDesiredProcessLevel() const;                                  // external: 0x688e40
    const BSTSmartPointer<MovementControllerNPC>& QMovementControllerNPC() const;  // external: 0x6a51b0
    BSPointerHandle<Actor> GetActorHandle();                                      // external: 0x687400

    bool ShouldAIProcessActor() const { return !IsSet(uiBoolBits, kBit9) && !IsSet(uiFormFlags, kFormBit21) && IsSet(uiBoolBits, kProcessMe) && pProcess; }

    std::uint8_t unk20[0xC8];  // 20
    std::uint32_t uiBoolBits;  // E8
    std::uint32_t unkEC[3];    // EC
    AIProcess* pProcess;       // F8
};
static_assert(offsetof(Actor, uiBoolBits) == 0xE8, "Actor::uiBoolBits offset");
static_assert(offsetof(Actor, pProcess) == 0xF8, "Actor::pProcess offset");

inline Actor* TESForm::IsActor()
{
    return cFormType == kActorType ? static_cast<Actor*>(this) : nullptr;
}

// Moves the body of a character through the physics world.
class bhkCharacterController
{
public:
    virtual ~bhkCharacterController();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void* GetCollisionObject();  // 10
};

// The form that a physics object carries as its user data under a key.
TESForm* GetFormOfObject(std::uint32_t auiKey, void* apObject);  // external: 0x10668a0

class bhkCharacterCollisionHandler
{
public:
    virtual ~bhkCharacterCollisionHandler();                                                                                                // 0
    virtual void HandleCharacterCollision(bhkCharacterController& arFirstController, bhkCharacterController& arSecondController) = 0;  // 1
};

// Tells the movement of a character that another character ran into it.
class CharacterCollisionHandler : public bhkCharacterCollisionHandler
{
public:
    void HandleCharacterCollision(bhkCharacterController& arFirstController, bhkCharacterController& arSecondController) override;  // compared: 0x7931d0

    std::uint8_t unk08[2];  // 08
    bool bSendMessages;     // 0A
};
static_assert(offsetof(CharacterCollisionHandler, bSendMessages) == 0xA, "CharacterCollisionHandler::bSendMessages offset");
