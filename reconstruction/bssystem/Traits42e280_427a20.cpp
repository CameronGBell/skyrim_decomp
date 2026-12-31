// Source exposure: mixed (the pinned image listing; the merged units named below, one of which is adapted from sibling decompilation code; community headers, sibling symbol-file names and CrashLogger PDB names through the included headers).
// Code origin: adapted: Create follows the merged unit of 0x428530 (unmapped/support/CoordData_428530.cpp), CreateData the merged unit of 0x4292a0 (unmapped/support/FreeFunction_4292a0.cpp); the rest is from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14066bfa0.cpp:61 DBTraits::Create (through the merged unit of 0x428530; CC0-1.0)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x427a20 Traits42e280::Create
// Adapted bodies: Traits42e280::Create (the shape of BSFaceGenDB::FG::DBTraits::Create); AutoMemContext::AutoMemContext is similar to the sibling constructor that bscore/AutoMemContext.h names
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 AutoMemContext (through bscore/AutoMemContext.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14066dc80.cpp:46 resembles BSResourceFaceGenBinaryFile::~BSResourceFaceGenBinaryFile (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// CI hash: 0x427a20 ?Create@Traits42e280@@SAXAEAV?$BSTSmartPointer@VStream@BSResource@@@@PEBDAEBU?$LoadArgs@UTraits42e280@@@BSResource@@AEAPEAX@Z
#include "Traits42e280_427a20.h"

#include <intrin.h>

// Reads the morphs of a file that starts with a_magic; null when the file cannot be opened.
static inline FaceMorphs_428120* CreateData(BSResource::StreamPtr& a_stream, const char* a_name, const BSResource::LoadArgs<Traits42e280>& a_args, const std::string& a_magic)
{
    constexpr std::uint32_t kMorphContext = 0x51;

    AutoMemContext              context(kMorphContext);
    FaceMorphs_428120*          result = nullptr;
    BSResourceFaceGenBinaryFile file(a_magic);
    if (file.Open(std::string(a_name), a_stream)) {
        result = new FaceMorphs_428120(file, a_name, a_args);
    }
    return result;
}

// Puts a counted object into the data slot of an entry and gives the old one back; the steps of BSTSmartPointer::operator= in the merged
// unmapped/support/CoordData_428530.h.
static inline void SetData(void*& a_data, FaceMorphs_428120* a_object)
{
    void* const old = a_data;
    if (a_object != old) {
        if (a_object) {
            // volatile: the interlocked intrinsic takes a volatile long; the count is shared between threads
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_object->uiRefCount));
        }
        a_data = a_object;
        Call_42f0b0(old);
    }
}

// Has the file read as face morphs, which start with their own eight characters.
void Traits42e280::Create(BSResource::StreamPtr& a_stream, const char* a_name, const BSResource::LoadArgs<Traits42e280>& a_args, void*& a_data)
{
    constexpr std::uint32_t kFaceContext = 0x53;
    constexpr std::size_t   kMagicLength = 8;

    AutoMemContext context(kFaceContext);
    std::string    magic(g_morphMagic18bea00, kMagicLength);
    SetData(a_data, CreateData(a_stream, a_name, a_args, magic));
}
