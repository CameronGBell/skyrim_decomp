// Source exposure: mixed (the pinned image and community declarations; the image's run-time type information).
// Code origin: the existing GetType leaf and original reconstruction of LoadFunctionData.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x38eed0 BGSEntryPointFunctionDataText::GetType
// CI hash: 0x38eed0 ?GetType@BGSEntryPointFunctionDataText@@UEBAIXZ
// 0x38ed10 BGSEntryPointFunctionDataText::~BGSEntryPointFunctionDataText
// CI hash: 0x38ed10 ??_GBGSEntryPointFunctionDataText@@UEAAPEAXI@Z
// 0x38e7b0 BGSEntryPointFunctionDataText::LoadFunctionData
// CI hash: 0x38e7b0 ?LoadFunctionData@BGSEntryPointFunctionDataText@@UEAA_NPEAVTESFile@@@Z
#include "BGSEntryPointFunctionDataText.h"
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// The type number of this kind of function data.
std::uint32_t BGSEntryPointFunctionDataText::GetType() const
{
    return 0x7;
}

// emission helper, not compared: with it the class gets its vtable and so the deleting destructor at 0x38ed10.
BGSEntryPointFunctionDataText::BGSEntryPointFunctionDataText() {}

namespace
{
// FileMemoryContext: GUESS(low); select the memory context while reading a record.
// previous: GUESS(low); the context that was set before
class FileMemoryContext
{
public:
    FileMemoryContext() : previous(g_memoryContext_tls_0x768)
    {
        constexpr std::uint32_t kFileMemoryContext = 0x65;
        g_memoryContext_tls_0x768 = kFileMemoryContext;
    }

    // Puts the context from before back.
    ~FileMemoryContext() { g_memoryContext_tls_0x768 = previous; }

private:
    std::uint32_t previous;
};
}

// Load the text payload using the file's allocation context.
bool BGSEntryPointFunctionDataText::LoadFunctionData(TESFile* a_file)
{
    FileMemoryContext context;
    text.LoadFromFile(a_file);
    return true;
}
