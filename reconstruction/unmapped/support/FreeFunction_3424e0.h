// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3424e0, BGSSaveGameBuffer_3424e0, ScriptRef_3424e0, ScriptRefNode_3424e0, Script_3424e0, ScriptVar_3424e0, ScriptVarNode_3424e0, ScriptLocals_3424e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BGSSaveGameBuffer_3424e0
{
    std::uint32_t ReserveCount();                                                                                // external: 0x639c70
    void          SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_stride, std::uint32_t a_unk);  // external: 0x639f00
    void          WriteCount(std::uint32_t a_count, std::uint32_t a_pos);                                        // external: 0x639de0
    void          SaveFormID(std::uint32_t a_formID, std::uint32_t a_unk);                                       // external: 0x639a80
};

struct ScriptRef_3424e0
{
    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t id18;         // 18
};
static_assert(offsetof(ScriptRef_3424e0, id18) == 0x18, "ScriptRef_3424e0::id18 offset");

struct ScriptRefNode_3424e0
{
    ScriptRef_3424e0*     ref00;   // 00
    ScriptRefNode_3424e0* next08;  // 08
};
static_assert(offsetof(ScriptRefNode_3424e0, next08) == 0x08, "ScriptRefNode_3424e0::next08 offset");

struct Script_3424e0
{
    bool IsRefVariable(std::uint32_t a_id) const
    {
        for (const ScriptRefNode_3424e0* refNode = &refList60; refNode; refNode = refNode->next08) {
            if (!refNode->ref00) {
                break;
            }
            if (refNode->ref00->id18 == a_id) {
                return true;
            }
        }
        return false;
    }

    std::uint8_t         unk00[0x60];  // 00
    ScriptRefNode_3424e0 refList60;    // 60
};
static_assert(offsetof(Script_3424e0, refList60) == 0x60, "Script_3424e0::refList60 offset");

struct ScriptVar_3424e0
{
    std::uint32_t id00;   // 00
    std::uint32_t unk04;  // 04
    union {
        double        value08;   // 08
        std::uint32_t formID08;  // 08
    };
};
static_assert(offsetof(ScriptVar_3424e0, value08) == 0x08, "ScriptVar_3424e0::value08 offset");

struct ScriptVarNode_3424e0
{
    ScriptVar_3424e0*     var00;   // 00
    ScriptVarNode_3424e0* next08;  // 08
};
static_assert(offsetof(ScriptVarNode_3424e0, next08) == 0x08, "ScriptVarNode_3424e0::next08 offset");

struct ScriptLocals_3424e0
{
    bool HasFlag(std::uint32_t a_unk, std::uint32_t a_mask);  // external: 0x341cb0

    Script_3424e0*        script00;     // 00
    std::uint8_t          unk08[0x10];  // 08
    ScriptVarNode_3424e0* vars18;       // 18
    void*                 animData20;   // 20
};
static_assert(offsetof(ScriptLocals_3424e0, vars18) == 0x18, "ScriptLocals_3424e0::vars18 offset");
static_assert(offsetof(ScriptLocals_3424e0, animData20) == 0x20, "ScriptLocals_3424e0::animData20 offset");

void Function3424e0(ScriptLocals_3424e0* a_locals, BGSSaveGameBuffer_3424e0* a_buf);  // compared: 0x3424e0
