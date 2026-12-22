// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESGlobal, TESGlobal::ReadFromFileStream_1402E4540: CRASHLOGGER_PDB(59818@2026.10.24)
// TESGlobalMemoryContext, TESGlobalContextScope, previous, TESGlobalBuffer, data, TESGlobalStream, streamPrefix, recordSize, streamFields, swapEndian, FormType, RecordType, Advance, Read, TESGlobalMethods, priorSlots, readBounds, intermediateSlots, setEditorId, methods, formFields, valueType, valueBits, BeginLoad, ReadScripts, SetLoaded: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern thread_local unsigned TESGlobalMemoryContext;

struct TESGlobalContextScope
{
    unsigned previous;

    TESGlobalContextScope() : previous(TESGlobalMemoryContext)
    {
        TESGlobalMemoryContext = 0x65;
    }

    ~TESGlobalContextScope()
    {
        TESGlobalMemoryContext = previous;
    }
};

struct TESGlobalBuffer
{
    char* data;

    TESGlobalBuffer(std::size_t size, unsigned alignment);
    ~TESGlobalBuffer();
};

struct TESGlobalStream
{
    std::uint8_t streamPrefix[0x2A0];
    unsigned recordSize;
    std::uint8_t streamFields[0x45];
    bool swapEndian;

    unsigned FormType();
    unsigned RecordType();
    bool Advance();
    void Read(void* destination, unsigned count);
};

class TESGlobal;

struct TESGlobalMethods
{
    void* priorSlots[38];
    void (*readBounds)(TESGlobal*, TESGlobalStream*);
    void* intermediateSlots[12];
    bool (*setEditorId)(TESGlobal*, const char*);
};

class TESGlobal
{
public:
    bool ReadFromFileStream_1402E4540(TESGlobalStream* stream);

    TESGlobalMethods* methods;
    std::uint8_t formFields[0x28];
    char valueType;
    std::uint32_t valueBits;

    void BeginLoad(TESGlobalStream* stream);
    void ReadScripts(TESGlobalStream* stream);
    void SetLoaded(bool loaded);
};
