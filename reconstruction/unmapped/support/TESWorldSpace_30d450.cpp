// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x30d450 TESWorldSpace::GetCellCoordsFromFileByEditorID
// CI hash: 0x30d450 ?GetCellCoordsFromFileByEditorID@TESWorldSpace@@QEAA_NPEBDAEAH1@Z
// Adapted bodies: none.
#include "TESWorldSpace_30d450.h"
#include <cstring>

// Initialize the shared heap on first use.
static inline TESWorldSpaceHeap& TESWorldSpaceGetHeap()
{
    if (g_TESWorldSpaceState != 2) {
        g_TESWorldSpaceHeap.Initialize(&g_TESWorldSpaceState);
    }
    return g_TESWorldSpaceHeap;
}

// Floor negative fractional positions before converting to 4096-unit cells.
static inline int TESWorldSpaceCellCoord(float position)
{
    const float whole = static_cast<float>(static_cast<int>(position));
    const float floor = position - whole >= 0.0f ? whole : whole - 1.0f;
    return static_cast<int>(floor) >> 12;
}

// Search cell records in each file and return the coordinates of the first matching editor ID.
bool TESWorldSpace::GetCellCoordsFromFileByEditorID(const char* editorID, int& x, int& y)
{
    TESWorldSpaceContext context(107);
    const unsigned count = files ? files->count : 0;
    for (unsigned i = 0; i < count; ++i) {
        auto* file = GetFile(i)->Duplicate(0x4000);
        const auto* data = GetOffsetData(file);
        if (!data) {
            continue;
        }

        const int minX = TESWorldSpaceCellCoord(data->minX);
        const int minY = TESWorldSpaceCellCoord(data->minY);
        const int maxX = TESWorldSpaceCellCoord(data->maxX);
        const int maxY = TESWorldSpaceCellCoord(data->maxY);
        for (int column = minX; column <= maxX; ++column) {
            for (int row = minY; row <= maxY; ++row) {
                const unsigned index = GetCellIndex(file, column, row);
                if (index == ~0u) {
                    continue;
                }
                const unsigned offset = data->offsets[index];
                if (!offset) {
                    continue;
                }

                file->Seek(data->baseOffset + offset);
                constexpr unsigned cell = 60;
                constexpr unsigned editorIDTag = 0x44494445;
                if (file->GetFormType() != cell || file->GetCurrentSubRecordType() != editorIDTag) {
                    continue;
                }

                const int size = file->recordSize + 1;
                auto* name = static_cast<char*>(TESWorldSpaceGetHeap().Allocate(size, 0, false));
                std::memset(name, 0, size);
                file->ReadRecord(name);
                if (_stricmp(name, editorID) == 0) {
                    x = column;
                    y = row;
                    TESWorldSpaceGetHeap().Free(name, false);
                    return true;
                }
                TESWorldSpaceGetHeap().Free(name, false);
            }
        }
    }
    return false;
}
