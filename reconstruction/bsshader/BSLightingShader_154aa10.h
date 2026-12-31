// Source exposure: mixed (community headers and CrashLogger PDB names through the included files; sibling sources through the included files and one merged unit; merged units of the same class; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the spin lock, the scope guard, the arrays and the plain table come from the included merged headers; BSNonReentrantSpinLock and GetAt follow merged headers, see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSNonReentrantSpinLock::Lock and BSNonReentrantSpinLock::Unlock, from the merged gamebryo/niparticle/BSParticleSystemManager_ff0110.h, which has them from momusdigital/f4_decomp@ac7151ed f4g_141cd6540.cpp:231 (CC0-1.0); UseCountTable154aa10::GetAt, from bsshader/BSLightingShader_154ad10.cpp (added in this PR); UseCountTable154aa10::SetAt, from bsshader/ShaderTable_14e8390.h (added in this PR)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141cd6540.cpp:231
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d7cfa0.cpp:59 resembles BSNonReentrantSpinLock::Lock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Similar community bodies at powerof3/CommonLibSSE@654e55f: BSNonReentrantSpinLock::Lock (src/RE/B/BSAtomic.cpp:12), BSNonReentrantSpinLock::Unlock (src/RE/B/BSAtomic.cpp:20) (found after drafting; not opened while drafting; nothing was adapted from them; GPL-3.0)
// BSLightingShader: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the technique counts are given their real type here
// BSLightingShader::unk90, BSLightingShader::currentRawTechnique, BSLightingShader::unk98: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNonReentrantSpinLock, BSNonReentrantSpinLock::Lock, BSNonReentrantSpinLock::Unlock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSLightingShader::techniqueUseCounts, BSLightingShader::unkC8, g_techniqueLock3436418, a_technique: GUESS(low); the names bsshader/BSLightingShader_154ad10.h (added in this PR) uses
// g_bsLightingShader_tls_0x9ec: GUESS(low); the name the merged bsshader/BSLightingShader.h uses
// g_array_3436420, g_array_3436438: GUESS(low); the names bsshader/BSLightingShader_154afb0.h (added in this PR) uses
// UseCountTable154aa10, UseCountTable154aa10::GetAt, UseCountTable154aa10::SetAt, UseCountTable154aa10::SetAtImpl: GUESS(low); after the table class of bsshader/ShaderTable_14e8390.h (added in this PR)
// BSLightingShader::Function154aa10, g_queuedTechniquesLock3436450, a_key, a_value, a_replaced, found, replaced: GUESS(low)
// From the included headers, labelled there: BSSpinLock and the Windows import Sleep (bscore/ZeroOverheadHeap.h); BSAutoLock (bscore/BSAutoLock_4cb340.h); BSTArray (bscore/BSTArray_3c39c0.h); CRC32Calculator, HashKey (bscore/CRC32Calculator_3f5e10.h); Function_293160, Entry293160 (unmapped/support/Function_293160.h); BSShader (generated/crashlogger_pdb/types/BSShader.h)
// BSNonReentrantSpinLock::lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSAutoLock_4cb340.h"
#include "bscore/BSTArray_3c39c0.h"
#include "bscore/CRC32Calculator_3f5e10.h"
#include "bscore/ZeroOverheadHeap.h"
#include "generated/crashlogger_pdb/types/BSShader.h"
#include "unmapped/support/Function_293160.h"

// A lock word whose waiters yield their time slice.
class BSNonReentrantSpinLock
{
public:
    // Waits until the lock word can be taken.
    void Lock()
    {
        // atomic test and set of the lock word
        while (_InterlockedCompareExchange(&lock, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();  // order taking the lock before the guarded work
    }

    // Gives the lock word back.
    void Unlock()
    {
        lock = 0;
        _mm_mfence();  // publish the release after clearing the word
    }

    long lock;  // 00
};

extern __declspec(thread) bool g_bsLightingShader_tls_0x9ec;  // set on the thread that registers the shader's fixed set of techniques

extern BSSpinLock              g_techniqueLock3436418;         // 0x3436418, guards the technique counts
extern BSTArray<std::uint32_t> g_array_3436420;                // 0x3436420, techniques added by the registering thread
extern BSTArray<std::uint32_t> g_array_3436438;                // 0x3436438, techniques added by any other thread
extern BSNonReentrantSpinLock  g_queuedTechniquesLock3436450;  // 0x3436450, guards the techniques of the other threads

// A table from technique numbers to use counts.
class UseCountTable154aa10 : public Function_293160
{
public:
    // Copies out the number stored under a key; false when the key is not in the table.
    bool GetAt(std::uint32_t a_key, std::uint32_t& a_value) const
    {
        const std::uint32_t hash = HashKey(a_key);
        const Entry293160* const table = entries;
        bool found = false;
        if (table) {
            const Entry293160* entry = &table[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != sentinel);
            }
        }
        return found;
    }

    // Stores a number under a key.
    bool SetAt(const std::uint32_t& a_key, const std::uint32_t& a_value)
    {
        bool replaced;  // the table takes it but never sets it
        return SetAtImpl(a_key, a_value, &replaced);
    }

private:
    // Overwrites the number of a key that is there; else takes a free entry, and grows the table when none is left.
    bool SetAtImpl(const std::uint32_t& a_key, const std::uint32_t& a_value, bool* a_replaced);  // callee at 0x293160
};

// The shader of lit surfaces, with the use counts of the techniques it has loaded.
class BSLightingShader : public BSShader
{
public:
    void Function154aa10(std::uint32_t a_technique);  // compared: 0x154aa10

    std::uint32_t unk90;                      // 90
    std::uint32_t currentRawTechnique;        // 94
    std::uint64_t unk98;                      // 98
    UseCountTable154aa10 techniqueUseCounts;  // A0, how many users each loaded technique has
    std::uint64_t unkC8[6];                   // C8
};
static_assert(offsetof(BSLightingShader, techniqueUseCounts) == 0xA0, "BSLightingShader::techniqueUseCounts offset");
static_assert(sizeof(BSLightingShader) == 0xF8, "BSLightingShader size");
