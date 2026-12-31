// Source exposure: mixed (bscore/PooledString_9c42c0.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14d76c0 Function14d76c0
// Adapted bodies: none
#include "FreeFunction_14d76c0.h"

// Resolves identifier operands in a script function's instruction blocks and records required variable index bit widths.
void Function14d76c0(
    FunctionInfo_14d76c0*      a_func,
    const ScriptInfo_14d76c0*  a_script,
    void*                      a_varTable,
    const LocalVarMap_14d76c0* a_localMap,
    void*                      a_logger,
    const PooledString&        a_funcName,
    const PooledString&        a_objectName)
{
    std::uint32_t maxVarIndex = 0;
    std::uint32_t maxLocalIndex = 0;

    for (InstructionBlock_14d76c0* block = a_func->head; block != nullptr; block = block->next) {
        for (std::uint32_t i = 0; i < block->argCount; ++i) {
            Operand_14d76c0& arg = block->args[i];
            if (arg.type == 1) {
                PooledString varName(GetEmptyString_14d76c0());
                arg.GetIdentifier(varName);

                bool resolved = false;
                if (varName.value == g_selfName_14d76c0.value) {
                    arg = Operand_14d76c0(static_cast<LocalIndex_14d76c0>(0));
                    resolved = true;
                } else if (varName.value == g_noneName_14d76c0.value) {
                    arg = Operand_14d76c0(static_cast<LocalIndex_14d76c0>(1));
                    resolved = true;
                } else {
                    std::uint32_t varIndex = 0;
                    if (FindScriptVariable_14d76c0(a_varTable, a_script, varName, varIndex)) {
                        maxVarIndex = maxVarIndex > varIndex ? maxVarIndex : varIndex;
                        arg = Operand_14d76c0(static_cast<ScriptVarIndex_14d76c0>(varIndex));
                        resolved = true;
                    } else if (a_localMap != nullptr) {
                        std::uint32_t hash;
                        HashKey_14d76c0(hash, varName.value);
                        if (a_localMap->entries != nullptr) {
                            const LocalVarEntry_14d76c0* entry =
                                &a_localMap->entries[hash & (a_localMap->capacity - 1)];
                            if (entry->next != nullptr) {
                                do {
                                    if (entry->key == varName.value) {
                                        const std::uint32_t localIdx = entry->index + 2;
                                        maxLocalIndex = maxLocalIndex > localIdx ? maxLocalIndex : localIdx;
                                        arg = Operand_14d76c0(static_cast<LocalIndex_14d76c0>(localIdx));
                                        resolved = true;
                                        break;
                                    }
                                    entry = entry->next;
                                } while (entry != a_localMap->sentinel);
                            }
                        }
                    }
                }

                if (!resolved) {
                    char        msgBuf[0x400];
                    char        formattedBuf[0x400];
                    const char* objectName = a_objectName.value;
                    const char* funcName = a_funcName.value;
                    FormatString_14d76c0(
                        msgBuf,
                        sizeof(msgBuf),
                        g_missingVarFmt_14d76c0,
                        varName.value,
                        funcName,
                        objectName);
                    FormatError_14d76c0(msgBuf, 2, formattedBuf, sizeof(formattedBuf));
                    LogError_14d76c0(a_logger, formattedBuf, 2);
                }
            }
        }
    }

    a_func->varBitCount = 0;
    a_func->localBitCount = 0;

    if (a_script->varCount != 0) {
        const std::uint32_t needed = maxVarIndex + 1;
        std::uint32_t       bits = 0;
        do {
            ++bits;
        } while ((1u << bits) < needed);
        a_func->varBitCount = bits;
    }

    if (a_localMap != nullptr) {
        const std::uint32_t needed = maxLocalIndex + 1;
        std::uint32_t       bits = 0;
        do {
            ++bits;
        } while ((1u << bits) < needed);
        a_func->localBitCount = bits;
    }
}
