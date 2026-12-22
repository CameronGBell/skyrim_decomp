// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESWorldSpace, TESWorldSpace::GetCellCoordsFromFileByEditorID: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWorldSpaceContext, TESWorldSpaceContext::TESWorldSpaceContext, TESWorldSpaceContext::~TESWorldSpaceContext, saved, g_TESWorldSpaceContext, TESWorldSpaceFileList, count, TESWorldSpaceFile, recordSize, Duplicate, Seek, GetFormType, GetCurrentSubRecordType, ReadRecord, TESWorldSpaceOffsets, offsets, minX, minY, maxX, maxY, baseOffset, TESWorldSpaceHeap, Initialize, Allocate, Free, g_TESWorldSpaceHeap, g_TESWorldSpaceState, TESWorldSpaceGetHeap, TESWorldSpaceCellCoord, beforeCount, beforeRecordSize, beforeFiles, files, GetFile, GetOffsetData, GetCellIndex, cell, editorIDTag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) unsigned g_TESWorldSpaceContext;

// Restore the previous thread context even if a file operation throws.
struct TESWorldSpaceContext
{
    unsigned saved;

    explicit TESWorldSpaceContext(unsigned context) : saved(g_TESWorldSpaceContext)
    {
        g_TESWorldSpaceContext = context;
    }

    ~TESWorldSpaceContext()
    {
        g_TESWorldSpaceContext = saved;
    }
};

struct TESWorldSpaceFileList
{
    std::uint8_t beforeCount[0x08];
    unsigned count;
};

struct TESWorldSpaceFile
{
    std::uint8_t beforeRecordSize[0x2A0];
    int recordSize;

    TESWorldSpaceFile* Duplicate(unsigned bufferSize);
    bool Seek(unsigned offset);
    unsigned GetFormType();
    unsigned GetCurrentSubRecordType();
    void ReadRecord(char* data);
};

struct TESWorldSpaceOffsets
{
    const unsigned* offsets;
    float minX;
    float minY;
    float maxX;
    float maxY;
    unsigned baseOffset;
};

struct TESWorldSpaceHeap
{
    void Initialize(unsigned* state);
    void* Allocate(std::size_t size, unsigned alignment, bool aligned);
    void Free(void* block, bool aligned);
};

extern TESWorldSpaceHeap g_TESWorldSpaceHeap;
extern unsigned g_TESWorldSpaceState;

class TESWorldSpace
{
public:
    bool GetCellCoordsFromFileByEditorID(const char* editorID, int& x, int& y);

private:
    TESWorldSpaceFile* GetFile(int index) const;
    TESWorldSpaceOffsets* GetOffsetData(TESWorldSpaceFile* file) const;
    unsigned GetCellIndex(TESWorldSpaceFile* file, int x, int y) const;

    std::uint8_t beforeFiles[0x08];
    TESWorldSpaceFileList* files;
};
