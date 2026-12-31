// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// GASEnvironment, GASEnvironment::~GASEnvironment, GASEnvironment::IsVerboseActionErrors, GFxLogBase::~GFxLogBase, GFxLogBase::IsVerboseActionErrors, GASGlobalContext::unk000: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxLogConstants, GFxLogBase, GFxASCharacter, GASGlobalContext, GASStringManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASEnvironment::FindTarget, GASEnvironment::globalContext: CRASHLOGGER_PDB(59818@2026.10.24)
// GASStringNode, GASString, ReleaseNode: CRASHLOGGER_PDB(59818@2026.10.24); layout as in the merged GASStringNode_d0aa20.h
// GFxASCharacter::GetRootMovie, GFxASCharacter::ResolveCharacter, GASGlobalContext::builtins, GASGlobalContext::kEmptyString, GASGlobalContext::kBuiltinCount: GUESS(low)
// GASEnvironment::target, GASEnvironment::flags186, LogScriptError_d2b860, g_invalidTargetPathFmt_1a295d8: GUESS(low)
// AddRef, Release, CreateString, CreateStringNode, data, lowercase, refCount, hash, size, node, unk008, unk187, a_path, a_flags, a_text, a_size, a_name, a_isRoot, a_level, a_rhs, a_node, a_env, a_fmt, a_arg: GUESS(low)
// Slot00..Slot42: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GASStringNode
{
    void AddRef() { ++refCount; }
    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    void ReleaseNode();  // callee at 0xd0a7e0

    const char*    data;       // 00
    GASStringNode* lowercase;  // 08
    std::uint32_t  refCount;   // 10
    std::uint32_t  hash;       // 14
    std::uint32_t  size;       // 18
};
static_assert(sizeof(GASStringNode) == 0x20, "GASStringNode size");

class GASString
{
public:
    explicit GASString(GASStringNode* a_node) : node(a_node) { node->AddRef(); }
    GASString(const GASString& a_rhs) : node(a_rhs.node) { node->AddRef(); }
    ~GASString() { node->Release(); }

    GASString& operator=(const GASString& a_rhs)
    {
        a_rhs.node->AddRef();
        node->Release();
        node = a_rhs.node;
        return *this;
    }

    const char* c_str() const { return node->data; }

    GASStringNode* node;  // 00
};
static_assert(sizeof(GASString) == 0x8, "GASString size");

class GASStringManager
{
public:
    GASStringNode* CreateStringNode(const char* a_text, std::size_t a_size);  // callee at 0xd0a130
    GASStringNode* CreateStringNode(const char* a_text);                      // callee at 0xd09c80

    GASString CreateString(const char* a_text, std::size_t a_size) { return GASString(CreateStringNode(a_text, a_size)); }
    GASString CreateString(const char* a_text) { return GASString(CreateStringNode(a_text)); }
};

class GASGlobalContext
{
public:
    enum BuiltinIndex
    {
        kEmptyString = 0,
        kBuiltinCount = 157,
    };

    std::uint64_t     unk000[2];                // 000
    GASStringNode*    builtins[kBuiltinCount];  // 010
    GASStringManager* stringManager;            // 4F8
};
static_assert(offsetof(GASGlobalContext, builtins) == 0x10, "GASGlobalContext::builtins offset");
static_assert(offsetof(GASGlobalContext, stringManager) == 0x4F8, "GASGlobalContext::stringManager offset");

class GFxASCharacter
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
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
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
    virtual GFxASCharacter* GetRootMovie(std::uint32_t a_level);  // 1A (0xD0)
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual GFxASCharacter* ResolveCharacter(const GASString& a_name, bool a_isRoot);  // 43 (0x218)
};

class GFxLogConstants
{
};

class GFxLogBase : public GFxLogConstants
{
public:
    virtual ~GFxLogBase();                       // 00
    virtual bool IsVerboseActionErrors() const;  // 01
};

class GASEnvironment : public GFxLogBase
{
public:
    static constexpr std::uint8_t kFlagThrownError = 0x2;
    static constexpr std::uint32_t kFlagQuiet = 0x4;

    ~GASEnvironment() override;                      // 00
    bool IsVerboseActionErrors() const override;     // 01

    GFxASCharacter* FindTarget(const GASString& a_path, std::uint32_t a_flags);  // compared: 0xd24cb0

    std::uint8_t      unk008[0xE0];   // 008
    GFxASCharacter*   target;         // 0E8
    GASGlobalContext* globalContext;  // 0F0
    std::uint8_t      unk0F8[0x8E];   // 0F8
    std::uint8_t      flags186;       // 186
    std::uint8_t      unk187[0x19];   // 187
};
static_assert(offsetof(GASEnvironment, target) == 0xE8, "GASEnvironment::target offset");
static_assert(offsetof(GASEnvironment, globalContext) == 0xF0, "GASEnvironment::globalContext offset");
static_assert(offsetof(GASEnvironment, flags186) == 0x186, "GASEnvironment::flags186 offset");
static_assert(sizeof(GASEnvironment) == 0x1A0, "GASEnvironment size");

extern const char g_invalidTargetPathFmt_1a295d8[];  // rva: 0x1a295d8
void LogScriptError_d2b860(GASEnvironment* a_env, const char* a_fmt, const char* a_arg);  // callee at 0xd2b860
