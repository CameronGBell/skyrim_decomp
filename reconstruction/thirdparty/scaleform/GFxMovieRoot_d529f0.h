// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxMovieRoot_d529f0, GFxValue_d529f0, StringNode_d529f0, StringManager_d529f0, StringHandle_d529f0, ScriptValue_d529f0, StringContext_d529f0, Env_d529f0, MovieClip_d529f0, Logger_d529f0, LogObj_d529f0, LogPtr_d529f0, MovieViewBase_d529f0, LogState_d529f0, g_nullPathMsg_d529f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_nullPathMsg_d529f0[];

struct GFxValue_d529f0;

// Reference-counted script string node.
struct StringNode_d529f0
{
    // Releases this string node when its count reaches zero (0xd0a7e0).
    void ReleaseNode();

    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
};
static_assert(offsetof(StringNode_d529f0, refCount) == 0x10, "refCount offset");

// String manager interning C strings into script string nodes.
struct StringManager_d529f0
{
    // Interns a C string and returns its node (0xd09c80).
    StringNode_d529f0* CreateString(const char* a_str);
};

// Smart handle retaining a script string node.
struct StringHandle_d529f0
{
    // Interns a C string and increments the node's reference count.
    StringHandle_d529f0(StringManager_d529f0* a_mgr, const char* a_str)
    {
        node = a_mgr->CreateString(a_str);
        ++node->refCount;
    }

    // Releases the retained string node.
    ~StringHandle_d529f0()
    {
        StringNode_d529f0* const cur = node;
        if (--cur->refCount == 0) {
            cur->ReleaseNode();
        }
    }

    StringNode_d529f0* node;  // 00
};

// Tagged 32-byte script value with out-of-line destructor (0xd0be30).
struct ScriptValue_d529f0
{
    // Initializes an undefined script value.
    ScriptValue_d529f0() : type(0) {}

    // Releases any dynamic payload held by this value (0xd0be30).
    ~ScriptValue_d529f0();

    std::uint8_t type;         // 00
    std::uint8_t unk01[0x1F];  // 01
};
static_assert(sizeof(ScriptValue_d529f0) == 0x20, "ScriptValue_d529f0 size");

// String context holding a string manager pointer at offset 0x4F8.
struct StringContext_d529f0
{
    std::uint8_t          unk00[0x4F8];  // 00
    StringManager_d529f0* strMgr4F8;     // 4F8
};
static_assert(offsetof(StringContext_d529f0, strMgr4F8) == 0x4F8, "strMgr4F8 offset");

// Execution environment providing variable assignment and string context.
struct Env_d529f0
{
    // Sets a script variable by path (0xd2e740).
    bool SetVariable(const StringHandle_d529f0* a_name, const ScriptValue_d529f0* a_value, void* a_arg3, bool a_setNow);

    std::uint8_t          unk00[0xF0];  // 00
    StringContext_d529f0* strCtxF0;     // F0
};
static_assert(offsetof(Env_d529f0, strCtxF0) == 0xF0, "strCtxF0 offset");

// Root movie clip exposing GetEnv at vtable offset 0xE0 (slot 28).
class MovieClip_d529f0
{
public:
    virtual void        Slot00() = 0;
    virtual void        Slot01() = 0;
    virtual void        Slot02() = 0;
    virtual void        Slot03() = 0;
    virtual void        Slot04() = 0;
    virtual void        Slot05() = 0;
    virtual void        Slot06() = 0;
    virtual void        Slot07() = 0;
    virtual void        Slot08() = 0;
    virtual void        Slot09() = 0;
    virtual void        Slot0A() = 0;
    virtual void        Slot0B() = 0;
    virtual void        Slot0C() = 0;
    virtual void        Slot0D() = 0;
    virtual void        Slot0E() = 0;
    virtual void        Slot0F() = 0;
    virtual void        Slot10() = 0;
    virtual void        Slot11() = 0;
    virtual void        Slot12() = 0;
    virtual void        Slot13() = 0;
    virtual void        Slot14() = 0;
    virtual void        Slot15() = 0;
    virtual void        Slot16() = 0;
    virtual void        Slot17() = 0;
    virtual void        Slot18() = 0;
    virtual void        Slot19() = 0;
    virtual void        Slot1A() = 0;
    virtual void        Slot1B() = 0;
    virtual Env_d529f0* GetEnv() = 0;  // E0
};

// Logger subobject at offset 0x18 of LogObj receiving formatted error strings.
struct Logger_d529f0
{
    // Logs an error message string (0xd4c270).
    void LogError(const char* a_message);
};

// Reference-counted log state object released via 0xcf3250.
struct LogObj_d529f0
{
    // Releases a reference (0xcf3250).
    void Release();

    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    std::uint64_t unk10;   // 10
    Logger_d529f0 logger;  // 18
};
static_assert(offsetof(LogObj_d529f0, logger) == 0x18, "logger offset");

// Smart pointer releasing a log state object on scope exit.
struct LogPtr_d529f0
{
    // Takes ownership of an already-retained log state pointer.
    explicit LogPtr_d529f0(LogObj_d529f0* a_ptr) : ptr(a_ptr) {}

    // Releases the log state object if non-null.
    ~LogPtr_d529f0()
    {
        if (ptr != nullptr) {
            ptr->Release();
        }
    }

    LogObj_d529f0* ptr;  // 00
};

// Primary movie view base (size 0x10).
class MovieViewBase_d529f0
{
public:
    virtual ~MovieViewBase_d529f0();

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(MovieViewBase_d529f0) == 0x10, "MovieViewBase_d529f0 size");

// Secondary state bag base at offset 0x10 providing GetStateAddRef at slot 3 (0x18).
class LogState_d529f0
{
public:
    virtual ~LogState_d529f0();
    virtual void           Slot01();
    virtual void           Slot02();
    virtual LogObj_d529f0* GetStateAddRef(std::uint32_t a_stateType) const;  // 18
};

// Movie root assigning ActionScript variables from GFxValue inputs.
class GFxMovieRoot_d529f0 : public MovieViewBase_d529f0, public LogState_d529f0
{
public:
    // Converts a public GFxValue into an internal script value (0xcf4ee0).
    void GFxValueToASValue(const GFxValue_d529f0* a_in, ScriptValue_d529f0* a_out);

    // Queues a deferred or sticky variable assignment (0xd42a40).
    void QueueSetVariable(const StringHandle_d529f0* a_path, const ScriptValue_d529f0* a_value, std::uint32_t a_setType);

    // Sets an ActionScript variable at a_path, logging an error if a_path is null (0xd529f0).
    bool SetVariable(const char* a_path, const GFxValue_d529f0* a_value, std::uint32_t a_setType);

    std::uint8_t     unk18[0x40];  // 18
    MovieClip_d529f0* movie58;     // 58
};
static_assert(offsetof(GFxMovieRoot_d529f0, movie58) == 0x58, "movie58 offset");
