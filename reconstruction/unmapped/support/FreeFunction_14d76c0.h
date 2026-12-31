// Source exposure: mixed (bscore/PooledString_9c42c0.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PooledString: from bscore/PooledString_9c42c0.h, labelled there
// FunctionInfo_14d76c0, ScriptInfo_14d76c0, InstructionBlock_14d76c0, Operand_14d76c0, LocalVarEntry_14d76c0, LocalVarMap_14d76c0: STANDIN GUESS(low)
// Function14d76c0, LocalIndex_14d76c0, ScriptVarIndex_14d76c0, Payload_14d76c0, GetEmptyString_14d76c0, FindScriptVariable_14d76c0, HashKey_14d76c0, FormatString_14d76c0, FormatError_14d76c0, LogError_14d76c0, g_selfName_14d76c0, g_noneName_14d76c0, g_missingVarFmt_14d76c0: GUESS(low)
#pragma once

#include "../../bscore/PooledString_9c42c0.h"

#include <cstddef>
#include <cstdint>

enum class LocalIndex_14d76c0 : std::uint32_t
{
};

enum class ScriptVarIndex_14d76c0 : std::uint32_t
{
};

#pragma pack(push, 4)
struct Operand_14d76c0
{
    explicit Operand_14d76c0(LocalIndex_14d76c0 a_index);      // callee at 0x14a2380
    explicit Operand_14d76c0(ScriptVarIndex_14d76c0 a_index);  // callee at 0x14a2360

    ~Operand_14d76c0()
    {
        if (type == 1 || type == 2) {
            payload.str.Release();
        }
    }

    Operand_14d76c0& operator=(const Operand_14d76c0& a_rhs);  // callee at 0x14a2080

    void GetIdentifier(PooledString& a_out) const;  // callee at 0x14a2140

    std::uint32_t type;  // 00
    union Payload_14d76c0
    {
        Payload_14d76c0() {}
        ~Payload_14d76c0() {}

        PooledString  str;
        std::uint32_t index;
    } payload;  // 04
};
#pragma pack(pop)
static_assert(sizeof(Operand_14d76c0) == 0xC, "Operand_14d76c0 size");
static_assert(offsetof(Operand_14d76c0, payload) == 0x4, "Operand_14d76c0::payload offset");

struct InstructionBlock_14d76c0
{
    std::uint64_t             unk00;     // 00
    InstructionBlock_14d76c0* next;      // 08
    std::uint32_t             argCount;  // 10
    std::uint32_t             unk14;     // 14
    Operand_14d76c0*          args;      // 18
};
static_assert(offsetof(InstructionBlock_14d76c0, args) == 0x18, "InstructionBlock_14d76c0::args offset");

struct FunctionInfo_14d76c0
{
    std::uint64_t             unk00;          // 00
    std::uint64_t             unk08;          // 08
    std::uint32_t             varBitCount;    // 10
    std::uint32_t             localBitCount;  // 14
    std::uint64_t             unk18;          // 18
    std::uint64_t             unk20;          // 20
    std::uint64_t             unk28;          // 28
    InstructionBlock_14d76c0* head;           // 30
};
static_assert(offsetof(FunctionInfo_14d76c0, head) == 0x30, "FunctionInfo_14d76c0::head offset");

struct ScriptInfo_14d76c0
{
    std::uint64_t unk00;     // 00
    std::uint16_t unk08;     // 08
    std::uint16_t varCount;  // 0A
};
static_assert(offsetof(ScriptInfo_14d76c0, varCount) == 0xA, "ScriptInfo_14d76c0::varCount offset");

struct LocalVarEntry_14d76c0
{
    const char*           key;    // 00
    std::uint32_t         index;  // 08
    std::uint32_t         unk0C;  // 0C
    LocalVarEntry_14d76c0* next;  // 10
};
static_assert(sizeof(LocalVarEntry_14d76c0) == 0x18, "LocalVarEntry_14d76c0 size");

struct LocalVarMap_14d76c0
{
    std::uint64_t          unk00;     // 00
    std::uint32_t          unk08;     // 08
    std::uint32_t          capacity;  // 0C
    std::uint64_t          unk10;     // 10
    LocalVarEntry_14d76c0* sentinel;  // 18
    std::uint64_t          unk20;     // 20
    LocalVarEntry_14d76c0* entries;   // 28
};
static_assert(offsetof(LocalVarMap_14d76c0, entries) == 0x28, "LocalVarMap_14d76c0::entries offset");

const PooledString& GetEmptyString_14d76c0();  // callee at 0x17eed0
bool                FindScriptVariable_14d76c0(
                   void*                     a_varTable,
                   const ScriptInfo_14d76c0* a_script,
                   const PooledString&       a_name,
                   std::uint32_t&            a_outIndex);  // callee at 0x14dd4f0
void HashKey_14d76c0(std::uint32_t& a_hash, const char* a_key);  // callee at 0xce25f0
int  FormatString_14d76c0(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990
void FormatError_14d76c0(const char* a_message, std::uint32_t a_severity, char* a_buffer, std::uint32_t a_size);  // callee at 0x149b120
void LogError_14d76c0(void* a_logger, const char* a_message, std::uint32_t a_severity);  // callee at 0x1499d90

extern const PooledString g_selfName_14d76c0;       // data at 0x33d3b18
extern const PooledString g_noneName_14d76c0;       // data at 0x33d3b10
extern const char         g_missingVarFmt_14d76c0[];  // data at 0x1b2d2b8

void Function14d76c0(
    FunctionInfo_14d76c0*      a_func,
    const ScriptInfo_14d76c0*  a_script,
    void*                      a_varTable,
    const LocalVarMap_14d76c0* a_localMap,
    void*                      a_logger,
    const PooledString&        a_funcName,
    const PooledString&        a_objectName);  // compared: 0x14d76c0
