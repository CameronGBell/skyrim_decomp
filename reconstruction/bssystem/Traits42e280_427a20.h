// Source exposure: mixed (the pinned image listing; the merged units named below, one of which is adapted from sibling decompilation code; community headers, sibling symbol-file names and CrashLogger PDB names through the included headers).
// Code origin: adapted: Create follows the merged unit of 0x428530 (unmapped/support/CoordData_428530.cpp), CreateData the merged unit of 0x4292a0 (unmapped/support/FreeFunction_4292a0.cpp); the rest is from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14066bfa0.cpp:61 DBTraits::Create (through the merged unit of 0x428530; CC0-1.0)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Traits42e280, Create, BSResource, StreamPtr, LoadArgs, FutBinaryFileC, Call_42f0b0: from EntryDBBase_20bed0.h, FutBinaryFileC_427820.h and FreeFunction_4294b0.h, labelled there
// BSResourceFaceGenBinaryFile: EXE_RTTI STANDIN; declared again because the merged classes of this name lack the calls made here
// Open, Close, unk50: GUESS(low); Close as in the merged unit of 0x4292a0
// FaceMorphs_428120, FaceMorphOptions_428120, lists, morphs: from unmapped/support/FaceMorphs_428120.h, labelled there; declared again because that header brings another class of the file name
// uiRefCount, Name, unk00, unk04, unk05, forHair: GUESS(low) STANDIN
// g_morphMagic18bea00, a_magic, a_stream, a_name, a_args, a_data, a_object: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14066dc80.cpp:46 resembles BSResourceFaceGenBinaryFile::~BSResourceFaceGenBinaryFile (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0980.h"
#include "bssystem/EntryDBBase_20bed0.h"
#include "gamebryo/nimain/NiPointer.h"
#include "unmapped/support/FutBinaryFileC_427820.h"

// A binary file of face data, read through a stream of the resource system.
class BSResourceFaceGenBinaryFile : public FutBinaryFileC
{
public:
    explicit BSResourceFaceGenBinaryFile(const std::string& a_magic);  // callee at 0x4271b0; its merged unit has no parameter, this caller passes the text

    // Closes the file before the base goes.
    ~BSResourceFaceGenBinaryFile() override { Close(); }

    bool Open(const std::string& a_name, BSResource::StreamPtr& a_stream);  // callee at 0x4271e0
    void Close();                                                           // callee at 0x427720

    void* unk50;  // 50
};
static_assert(sizeof(BSResourceFaceGenBinaryFile) == 0x58, "BSResourceFaceGenBinaryFile size");

// What to read of a morph file, and for which part.
struct FaceMorphOptions_428120
{
    std::uint32_t unk00;    // 00
    bool          forHair;  // 04
    bool          unk05;    // 05
};

// The options of this database are those of a face morph file.
template <>
struct BSResource::LoadArgs<Traits42e280> : FaceMorphOptions_428120
{
};

// The morphs of one face model file.
class FaceMorphs_428120
{
public:
    // Takes the memory from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    FaceMorphs_428120(BSResourceFaceGenBinaryFile& a_file, const void*, const FaceMorphOptions_428120& a_options);  // callee at 0x428120

    // The lists read from the file.
    struct TriLists_428120
    {
        BSTArrayHeapAllocator unk00;      // 00
        BSTArrayBase          unk00Base;  // 10
        BSTArrayHeapAllocator unk18;      // 18
        BSTArrayBase          unk18Base;  // 28
        BSTArray<void*>       unk30;      // 30
    };

    std::uint32_t         uiRefCount;  // 00
    BSFixedString         Name;        // 08
    TriLists_428120       lists;       // 10
    NiPointer<NiRefObject> morphs;     // 58
};
static_assert(offsetof(FaceMorphs_428120, morphs) == 0x58, "FaceMorphs_428120::morphs offset");
static_assert(sizeof(FaceMorphs_428120) == 0x60, "FaceMorphs_428120 size");

// Drops one reference to a set of morphs and deletes it with the last one.
void Call_42f0b0(void* a_ptr);  // callee at 0x42f0b0

extern const char g_morphMagic18bea00[];  // data at 0x18bea00
