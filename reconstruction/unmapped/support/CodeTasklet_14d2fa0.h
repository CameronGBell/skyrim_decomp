// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BSScript::Internal::CodeTasklet_14d2fa0::HandleCall, BSIntrusiveRefCounted, BSTSmartPointer, BSBitReader, StackFrame, IFuncCallQuery, VirtualMachine, AttemptFunctionCall, CompleteFunctionCall, SetupFromStack, GetBitPosition, SetBitPosition, IncRef, DecRef, uiRefCount, pPtr, uiBitOffset, uiIP, pStack, rkVM, rkErrorLogger, eResumeReason, pTopFrame, uiFrameMemoryPage, ubJumpBitCount, ubLocalVarBitCount, ubMemberVarBitCount, uiInstructionDataBitCount, pInstructionDataStart, kFunctionCallReady, kFunctionCallComplete, kFunctionCallWaiting: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BSScript, Internal, CodeTasklet_14d2fa0, BSIntrusiveRefCounted_14d2fa0, BSTSmartPointer_14d2fa0, BSBitReader_14d2fa0, BSScriptStack_14d2fa0: GUESS(low); handles a script call instruction in a CodeTasklet
// InstructionStream_14d2fa0, ScriptFunction_14d2fa0, uiBitCount, pInstructionData, pTop, GetPageForFrame, a_frame, old, unk05, unk10, unk24, unk3C, unk00: GUESS(low); the layout is what 0x14d6330 reads
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSIntrusiveRefCounted_14d2fa0
{
public:
    // Atomically increments the intrusive reference count.
    unsigned int IncRef()
    {
        // Atomic increment matches engine intrusive refcount.
        return static_cast<unsigned int>(_InterlockedIncrement(reinterpret_cast<long*>(&uiRefCount)));
    }

    // Atomically decrements the intrusive reference count.
    unsigned int DecRef()
    {
        // Atomic decrement matches engine intrusive refcount.
        return static_cast<unsigned int>(_InterlockedDecrement(reinterpret_cast<long*>(&uiRefCount)));
    }

    unsigned int uiRefCount;
};

template <class T>
class BSTSmartPointer_14d2fa0
{
public:
    BSTSmartPointer_14d2fa0() : pPtr(nullptr) {}

    // Retains apPtr if non-null.
    BSTSmartPointer_14d2fa0(T* apPtr) : pPtr(apPtr)
    {
        if (pPtr)
            pPtr->IncRef();
    }

    // Takes a count on another object, or on none, and gives up the one held.
    BSTSmartPointer_14d2fa0& operator=(T* apPtr)
    {
        T* const old = pPtr;
        if (old != apPtr) {
            if (apPtr)
                apPtr->IncRef();
            pPtr = apPtr;
            if (old && old->DecRef() == 0)
                delete old;
        }
        return *this;
    }

    // Releases the held pointer and deletes it when refcount hits zero.
    ~BSTSmartPointer_14d2fa0()
    {
        T* pObject = pPtr;
        if (pObject && pObject->DecRef() == 0)
            delete pObject;
    }

    T* pPtr;
};

class BSBitReader_14d2fa0
{
public:
    // Constructs a bit reader at word pointer apPtr and bit offset auiBitOffset.
    BSBitReader_14d2fa0(unsigned __int64* apPtr, unsigned __int64 auiBitOffset) : pPtr(apPtr), uiBitOffset(auiBitOffset) {}

    // Returns the current bit offset relative to apStart.
    unsigned int GetBitPosition(const void* apStart) const
    {
        return static_cast<unsigned int>(reinterpret_cast<const char*>(pPtr) - reinterpret_cast<const char*>(apStart)) * 8 + static_cast<unsigned int>(uiBitOffset);
    }

    // Repositions this reader to auiBit relative to apStart.
    void SetBitPosition(const void* apStart, unsigned int auiBit)
    {
        *this = BSBitReader_14d2fa0(reinterpret_cast<unsigned __int64*>(const_cast<void*>(apStart)) + (auiBit >> 6), auiBit & 0x3f);
    }

    unsigned __int64* pPtr;
    unsigned __int64 uiBitOffset;
};

namespace BSScript
{
class BSScriptStack_14d2fa0;
class ErrorLogger_14d2fa0;

// The head of the instructions of a function: how many bits they have, the sizes of three kinds of numbers in them, and where they start.
struct InstructionStream_14d2fa0
{
    unsigned int uiBitCount;              // 00
    unsigned char ubJumpBitCount;         // 04
    unsigned char unk05;                  // 05
    unsigned char ubLocalVarBitCount;     // 06
    unsigned char ubMemberVarBitCount;    // 07
    unsigned __int64* pInstructionData;   // 08
};

// A function written in a script.
class ScriptFunction_14d2fa0 : public BSIntrusiveRefCounted_14d2fa0
{
public:
    virtual ~ScriptFunction_14d2fa0();  // 00, declared only

    unsigned char unk10[0x38];               // 10
    InstructionStream_14d2fa0 instructions;  // 48
};
static_assert(offsetof(ScriptFunction_14d2fa0, instructions) == 0x48, "ScriptFunction_14d2fa0::instructions offset");

class StackFrame_14d2fa0
{
public:
    BSScriptStack_14d2fa0* pParent;
    StackFrame_14d2fa0* pPreviousFrame;
    ScriptFunction_14d2fa0* pOwningFunction;
    void* pOwningObjectType;
    unsigned int uiIP;
    unsigned char unk24[0x18];  // 24
    bool unk3C;                 // 3C
};
static_assert(offsetof(StackFrame_14d2fa0, unk3C) == 0x3C, "StackFrame_14d2fa0::unk3C offset");

class BSScriptStack_14d2fa0
{
public:
    // The page of the stack's memory that holds a frame.
    std::uint32_t GetPageForFrame(const StackFrame_14d2fa0* a_frame) const;  // callee at 0x149e7f0

    unsigned char unk00[0x60];  // 00
    StackFrame_14d2fa0* pTop;   // 60
};
static_assert(offsetof(BSScriptStack_14d2fa0, pTop) == 0x60, "BSScriptStack_14d2fa0::pTop offset");

namespace Internal
{
class IFuncCallQuery_14d2fa0 : public BSIntrusiveRefCounted_14d2fa0
{
public:
    virtual ~IFuncCallQuery_14d2fa0();
};

class VirtualMachine_14d2fa0
{
public:
    enum FunctionCallStatus
    {
        kFunctionCallReady = 0,
        kFunctionCallComplete,
        kFunctionCallWaiting
    };

    FunctionCallStatus AttemptFunctionCall(BSScriptStack_14d2fa0* apStack, const BSTSmartPointer_14d2fa0<IFuncCallQuery_14d2fa0>& aspQuery, bool abFlag);  // external: 0x14ba380
};

class CodeTasklet_14d2fa0 : public IFuncCallQuery_14d2fa0
{
public:
    enum ResumeReason
    {
        kNone = 0
    };

    bool HandleCall(BSBitReader_14d2fa0& akArgStream);

private:
    void CompleteFunctionCall(BSBitReader_14d2fa0& akArgStream);  // external: 0x14cfb10
    void SetupFromStack(BSBitReader_14d2fa0& akArgStream);  // compared: 0x14d6330

    BSScriptStack_14d2fa0* pStack;
    VirtualMachine_14d2fa0& rkVM;
    ErrorLogger_14d2fa0& rkErrorLogger;
    ResumeReason eResumeReason;
    StackFrame_14d2fa0* pTopFrame;
    unsigned int uiFrameMemoryPage;
    unsigned char ubJumpBitCount;
    unsigned char ubLocalVarBitCount;
    unsigned char ubMemberVarBitCount;
    unsigned int uiInstructionDataBitCount;
    const void* pInstructionDataStart;
};
}
}
