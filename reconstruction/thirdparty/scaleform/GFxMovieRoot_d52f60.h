// Source exposure: mixed (community declarations; Fallout 4 sibling named by the origin check only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; follows GFxMovieRoot_d529f0.h layout
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142060000_5_o2.cpp:185 resembles GASRefCountBase::AddRef (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// GFxMovieRoot, GFxMovieRoot::SetVariableArraySize, GASObject, GASObjectInterface, GASRefCountBase, GMemoryHeap, GMemoryHeap::Alloc, SetVarType, kNormal, kSticky, kPermanent, unk08, unk18, refCount, a_pathToVar, a_count, a_setType, a_value, a_size, a_align: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASArrayObject, kObjectType, kCountMask, kKeptBits, AddRef, Release, GASPtr, StringNode, StringManager, StringHandle, ScriptValue, StringContext, Env, MovieClip, GASRefCountBase::ReleaseInternal_cf6c80, GetObjectType, GetVariable, SetVariable, QueueSetVariable, ToObject, SetAsObject, Resize, GetEnv, CreateString, ReleaseNode, kObject, unk00, unk01, unk10, unk20, unk38, unk40, unk58, unkF0, unk4F8, type, node, ptr, strMgr4F8, strCtxF0, movie58, heap38, size, a_str, a_mgr, a_name, a_arg3, a_arg4, a_arg5, a_arg6, a_setNow, a_env, a_obj, a_path, a_newSize, env, name, val, obj, arr, arrVal, ok, cur, mem: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

enum class SetVarType : std::uint32_t
{
    kNormal = 0,
    kSticky = 1,
    kPermanent = 2
};

class GMemoryHeap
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
    virtual void* Alloc(std::size_t a_size, std::size_t a_align);  // 0A (0x50)
};

struct StringNode
{
    void ReleaseNode();  // callee at 0xd0a7e0

    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
};
static_assert(offsetof(StringNode, refCount) == 0x10, "StringNode::refCount offset");

struct StringManager
{
    StringNode* CreateString(const char* a_str);  // callee at 0xd09c80
};

struct StringHandle
{
    StringHandle(StringManager* a_mgr, const char* a_str)
    {
        node = a_mgr->CreateString(a_str);
        ++node->refCount;
    }

    ~StringHandle()
    {
        StringNode* const cur = node;
        if (--cur->refCount == 0) {
            cur->ReleaseNode();
        }
    }

    StringNode* node;  // 00
};

class GASRefCountBase
{
public:
    static constexpr std::uint32_t kCountMask = 0x03FFFFFF;
    static constexpr std::uint32_t kKeptBits = 0x8FFFFFFF;

    virtual void Slot00();
    virtual void Slot01();
    virtual ~GASRefCountBase();

    void AddRef()
    {
        refCount = (refCount + 1) & kKeptBits;
    }

    void Release()
    {
        if ((refCount & kCountMask) != 0) {
            --refCount;
            ReleaseInternal_cf6c80();
        }
    }

    void ReleaseInternal_cf6c80();  // callee at 0xcf6c80

    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;     // 14
    std::uint64_t unk18;     // 18
};
static_assert(offsetof(GASRefCountBase, refCount) == 0x10, "GASRefCountBase::refCount offset");
static_assert(sizeof(GASRefCountBase) == 0x20, "GASRefCountBase size");

class GASObjectInterface
{
public:
    virtual void         Slot00();
    virtual void         Slot01();
    virtual std::int32_t GetObjectType() const;  // 02 (0x10)
};

class GASObject : public GASRefCountBase, public GASObjectInterface
{
};
static_assert(sizeof(GASObject) == 0x28, "GASObject size");

template <class T>
struct GASPtr
{
    GASPtr() : ptr(nullptr) {}
    ~GASPtr()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    T* ptr;  // 00
};

struct Env;

class GASArrayObject : public GASObject
{
public:
    static constexpr std::int32_t kObjectType = 7;

    explicit GASArrayObject(Env* a_env);  // callee at 0xd6aaf0

    void Resize(std::uint32_t a_newSize);  // callee at 0xd6d6a0

    std::uint8_t unk28[0x50];  // 28
    std::int32_t size;         // 78
    std::uint8_t unk7C[0x1C];  // 7C
};
static_assert(offsetof(GASArrayObject, size) == 0x78, "GASArrayObject::size offset");
static_assert(sizeof(GASArrayObject) == 0x98, "GASArrayObject size");

struct ScriptValue
{
    static constexpr std::uint8_t kObject = 6;

    ScriptValue() : type(0) {}
    ~ScriptValue();  // callee at 0xd0be30

    GASObject* ToObject(Env* a_env);         // callee at 0xd0e3b0
    void       SetAsObject(GASObject* a_obj);  // callee at 0xd0d6d0

    std::uint8_t type;         // 00
    std::uint8_t unk01[0x1F];  // 01
};
static_assert(sizeof(ScriptValue) == 0x20, "ScriptValue size");

struct StringContext
{
    std::uint8_t   unk00[0x4F8];  // 000
    StringManager* strMgr4F8;     // 4F8
};

struct Env
{
    bool GetVariable(const StringHandle* a_name, ScriptValue* a_value, std::uint32_t a_arg3, void* a_arg4, void* a_arg5, std::uint32_t a_arg6);  // callee at 0xd27e80
    bool SetVariable(const StringHandle* a_name, const ScriptValue* a_value, void* a_arg3, bool a_setNow);  // callee at 0xd2e740

    std::uint8_t   unk00[0xF0];  // 00
    StringContext* strCtxF0;     // F0
};

class MovieClip
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual Env* GetEnv();  // 1C (0xE0)
};

class GFxMovieRoot
{
public:
    void QueueSetVariable(const StringHandle* a_path, const ScriptValue* a_value, SetVarType a_setType);  // callee at 0xd42a40
    bool SetVariableArraySize(const char* a_pathToVar, std::uint32_t a_count, SetVarType a_setType);      // compared: 0xd52f60

    std::uint8_t unk00[0x38];  // 00
    GMemoryHeap* heap38;       // 38
    std::uint8_t unk40[0x18];  // 40
    MovieClip*   movie58;      // 58
};
static_assert(offsetof(GFxMovieRoot, heap38) == 0x38, "heap38 offset");
static_assert(offsetof(GFxMovieRoot, movie58) == 0x58, "movie58 offset");
