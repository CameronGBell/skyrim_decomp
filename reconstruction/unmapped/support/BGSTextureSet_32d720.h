// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSTextureSet, BGSTextureSet::ToShaderTextureSet: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSTextureSetContext_tls_0x768, BGSTextureSetContext, BGSTextureSetContext::BGSTextureSetContext, BGSTextureSetContext::~BGSTextureSetContext, BGSTextureSetHeap, BGSTextureSetHeapState, BGSTextureSetAllocator, BGSTextureSetInitialize, BGSTextureSetAllocate, BGSTextureSetString, BGSTextureSetString::BGSTextureSetString, BGSTextureSetString::~BGSTextureSetString, BGSTextureSetObject, BGSTextureSetObject::BGSTextureSetObject, BGSTextureSetObject::~BGSTextureSetObject, BGSTextureSetShader, BGSTextureSetShader::operator new, BGSTextureSetSlot1, BGSTextureSetSlot2, BGSTextureSetSlot3, BGSTextureSetSlot4, BGSTextureSetSlot5, BGSTextureSetSlot6, BGSTextureSetSlot7, BGSTextureSetSlot8, BGSTextureSetSlot9, BGSTextureSetSlot10, BGSTextureSetSlot11, BGSTextureSetSlot12, BGSTextureSetSlot13, BGSTextureSetSlot14, BGSTextureSetSlot15, BGSTextureSetSlot16, BGSTextureSetSlot17, BGSTextureSetSlot18, BGSTextureSetSlot19, BGSTextureSetSlot20, BGSTextureSetSlot21, BGSTextureSetSlot22, BGSTextureSetSlot23, BGSTextureSetSlot24, BGSTextureSetSlot25, BGSTextureSetSlot26, BGSTextureSetSlot27, BGSTextureSetSlot28, BGSTextureSetSlot29, BGSTextureSetSlot30, BGSTextureSetSlot31, BGSTextureSetSlot32, BGSTextureSetSlot33, BGSTextureSetSlot34, BGSTextureSetSlot35, BGSTextureSetSlot36, BGSTextureSetSlot37, BGSTextureSetSlot38, BGSTextureSetPathTable, BGSTextureSetPaths, g_BGSTextureSetPrefix, previous, path, paths, slots, table, getPath, setPath, unknown00, state: GUESS(low)
#pragma once

#include <cstddef>

extern __declspec(thread) unsigned BGSTextureSetContext_tls_0x768;
extern const char g_BGSTextureSetPrefix[];

struct BGSTextureSetContext
{
    unsigned previous;

    // Save the calling thread's allocation context for this scope.
    explicit BGSTextureSetContext(unsigned context) : previous(BGSTextureSetContext_tls_0x768)
    {
        BGSTextureSetContext_tls_0x768 = context;
    }

    // Restore the previous context even when construction fails.
    ~BGSTextureSetContext()
    {
        BGSTextureSetContext_tls_0x768 = previous;
    }
};

struct BGSTextureSetHeap;
extern BGSTextureSetHeap BGSTextureSetAllocator;
extern unsigned BGSTextureSetHeapState;
void BGSTextureSetInitialize(BGSTextureSetHeap*, unsigned*);
void* BGSTextureSetAllocate(BGSTextureSetHeap*, std::size_t, unsigned, bool);

struct BGSTextureSetString
{
    BGSTextureSetString();
    ~BGSTextureSetString();
    const char* path;
};

struct BGSTextureSetObject
{
    BGSTextureSetObject();
    virtual ~BGSTextureSetObject();
    void* state;
};

struct BGSTextureSetShader : BGSTextureSetObject
{
    // Initialize the heap on demand before allocating the shader set.
    static void* operator new(std::size_t size)
    {
        if (BGSTextureSetHeapState != 2) {
            BGSTextureSetInitialize(&BGSTextureSetAllocator, &BGSTextureSetHeapState);
        }
        return BGSTextureSetAllocate(&BGSTextureSetAllocator, size, 0, false);
    }

    virtual void BGSTextureSetSlot1();
    virtual void BGSTextureSetSlot2();
    virtual void BGSTextureSetSlot3();
    virtual void BGSTextureSetSlot4();
    virtual void BGSTextureSetSlot5();
    virtual void BGSTextureSetSlot6();
    virtual void BGSTextureSetSlot7();
    virtual void BGSTextureSetSlot8();
    virtual void BGSTextureSetSlot9();
    virtual void BGSTextureSetSlot10();
    virtual void BGSTextureSetSlot11();
    virtual void BGSTextureSetSlot12();
    virtual void BGSTextureSetSlot13();
    virtual void BGSTextureSetSlot14();
    virtual void BGSTextureSetSlot15();
    virtual void BGSTextureSetSlot16();
    virtual void BGSTextureSetSlot17();
    virtual void BGSTextureSetSlot18();
    virtual void BGSTextureSetSlot19();
    virtual void BGSTextureSetSlot20();
    virtual void BGSTextureSetSlot21();
    virtual void BGSTextureSetSlot22();
    virtual void BGSTextureSetSlot23();
    virtual void BGSTextureSetSlot24();
    virtual void BGSTextureSetSlot25();
    virtual void BGSTextureSetSlot26();
    virtual void BGSTextureSetSlot27();
    virtual void BGSTextureSetSlot28();
    virtual void BGSTextureSetSlot29();
    virtual void BGSTextureSetSlot30();
    virtual void BGSTextureSetSlot31();
    virtual void BGSTextureSetSlot32();
    virtual void BGSTextureSetSlot33();
    virtual void BGSTextureSetSlot34();
    virtual void BGSTextureSetSlot35();
    virtual void BGSTextureSetSlot36();
    virtual void BGSTextureSetSlot37();
    virtual void BGSTextureSetSlot38();
    virtual void setPath(int index, const char* path);
    BGSTextureSetString paths[9];
};
static_assert(sizeof(BGSTextureSetShader) == 0x58, "Shader texture set size");

struct BGSTextureSetPaths;
struct BGSTextureSetPathTable
{
    void* slots[37];
    const char* (*getPath)(BGSTextureSetPaths*, int);
};

struct BGSTextureSetPaths
{
    BGSTextureSetPathTable* table;
};

class BGSTextureSet
{
public:
    BGSTextureSetShader* ToShaderTextureSet();

    char unknown00[0x30];
    BGSTextureSetPaths paths;
};
