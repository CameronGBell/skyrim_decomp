// Source exposure: mixed (community headers; names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxLoadStates, GFxMovieDefBindStates: CRASHLOGGER_PDB(59818@2026.10.24)
// GPtr, GRectF, left, top, right, bottom, GFxParseControl, GFxResourceWeakLib, GFxStateBag, GetStateBagImpl, SetState, GetStateAddRef, GFxLoaderImpl, GFxLogBase, IsVerboseActionErrors, GFxTask, Execute, OnAbandon, TaskId, kMovieDataLoad, thisTaskId, currentState, GFxLoaderTask, loadStates, GFxStream, GFxMovieLoadInfo, totalBytes, version, frameRect, frameRate, frameCount, swfFlags, GFxMovieDataDef, LoadTaskData, loadDataHeap, loadTaskData, GFxMovieBindProcess, GFxSpriteDef, GASExecuteTag, GFxImportNode, GFxMovieDefImpl, GArray, data, size, capacity, GFxLoadProcess, parseFlags, movieBindProcess, movieData, stream, endOfFile, movieInfo, numImportedMovies, importInfo, timelineType, loadingSprite, loadingFrameData, importActions, streamEx, kLog, kParseControl, kProgressHandler, kFontCacheManager, kTaskManager, kRenderConfig, kJpegSupport, kZlibSupport, kPNGSupport, movieBindStates, log, parseControl, progressHandler, taskManager, fontCacheManager, renderConfig, jpegSupport, zlibSupport, pngSupport, lib, fileURL, loadOnThread: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pObject, GFile, jpegTables, GFxJpegTables, GFxTempBindData, GFxResourceDataNode, GFxFontDataUseNode, loader, substituteFontMovieDefs, tempBindData, importDataCount, resourceDataCount, fontDataCount, resourceData, resourceDataLast, fontData, fontDataLast, weakResourceLib, GetWeakResourceLib, GetLogState, GetParseControl, GetProgressHandler, GetTaskManager, GetZlibSupport, GetParseFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); spelled after its members and accessors
// GFxSWFProcessInfo, processInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); spelled after its SWFProcessInfo and ProcessInfo
// GString: from GString.h; GRefCountImpl, GRefCountImplCore, GFxState: from GFxState_e6d820.h; ScaleformHeape43af0, g_scaleformHeap3275ae0: from ScaleformHeape43af0_e43af0.h; all labelled there
// AddRef, Release, StateType: from GFxState_e6d820.h; Alloc: from ScaleformHeape43af0_e43af0.h; labelled there
// loadFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); spelled after its LoadFlags
// currentByte, unusedBits, fileName, fileNameHeap, tagEndPositions, tagCount, bufferPosition, bufferedSize, filePosition, buffer, bufferSize, ownBuffer: GUESS(low); names chosen here
// unk<offset>, importInfoLast, GetFontCacheManager, GetRenderConfig, GetJpegSupport, GetPNGSupport, a_other, a_states, a_bindStates, a_impl, a_movieData, a_loadStates, a_loadFlags, a_heap, a_file, a_log, a_parseControl, a_id, a_size, a_block, a_type, a_state, a_started, a_object, T, Derived: GUESS(low)
// Adopt, Reset: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxState_e6d820.h"
#include "GString.h"
#include "ScaleformHeape43af0_e43af0.h"

// Holds one reference to a counted object.
template <class T>
class GPtr
{
public:
    // Holds nothing yet.
    GPtr() : pObject(nullptr) {}

    // Makes a holder for a reference that the caller already has; the pointer may be null.
    static GPtr Adopt(T* a_object)
    {
        GPtr result;
        result.pObject = a_object;
        return result;
    }

    // Shares the object of another holder.
    GPtr(const GPtr& a_other)
    {
        if (a_other.pObject) {
            a_other.pObject->AddRef();
        }
        pObject = a_other.pObject;
    }

    // Gives the reference back.
    ~GPtr()
    {
        if (pObject) {
            pObject->Release();
        }
    }

    // Changes to the object of another holder.
    GPtr& operator=(const GPtr& a_other)
    {
        if (a_other.pObject) {
            a_other.pObject->AddRef();
        }
        if (pObject) {
            pObject->Release();
        }
        pObject = a_other.pObject;
        return *this;
    }

    // Gives the old reference back and takes over one that the caller already has; the pointer may be null.
    void Reset(T* a_object)
    {
        if (pObject) {
            pObject->Release();
        }
        pObject = a_object;
    }

    // Changes to an object and counts a reference of its own.
    GPtr& operator=(T* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        if (pObject) {
            pObject->Release();
        }
        pObject = a_object;
        return *this;
    }

    // The object it holds.
    T* operator->() const { return pObject; }
    // The object it holds, for tests and for handing on.
    operator T*() const { return pObject; }

    T* pObject;  // 00
};

// The settings that tell the loader which messages to write while it reads a file.
class GFxParseControl : public GFxState
{
public:
    // The choices of messages.
    std::uint32_t GetParseFlags() const { return parseFlags; }

    std::uint32_t parseFlags;  // 18
};

// The library that shares loaded resources between movies.
class GFxResourceWeakLib : public GRefCountImpl
{
};

// The set of states that a loader or a movie hands on.
class GFxStateBag
{
protected:
    virtual GFxStateBag* GetStateBagImpl() const;  // 00

public:
    virtual ~GFxStateBag();                                                  // 01
    virtual void      SetState(GFxState::StateType a_type, GFxState* a_state);  // 02
    virtual GFxState* GetStateAddRef(GFxState::StateType a_type) const;         // 03

    // Each of these hands out one state of the set with a reference that the caller owns.
    GPtr<GFxState> GetLogState() const { return GPtr<GFxState>::Adopt(GetStateAddRef(GFxState::StateType::kLog)); }
    GPtr<GFxParseControl> GetParseControl() const
    {
        return GPtr<GFxParseControl>::Adopt(static_cast<GFxParseControl*>(GetStateAddRef(GFxState::StateType::kParseControl)));
    }
    GPtr<GFxState> GetProgressHandler() const { return GPtr<GFxState>::Adopt(GetStateAddRef(GFxState::StateType::kProgressHandler)); }
    GPtr<GFxState> GetFontCacheManager() const { return GPtr<GFxState>::Adopt(GetStateAddRef(GFxState::StateType::kFontCacheManager)); }
    GPtr<GFxState> GetTaskManager() const { return GPtr<GFxState>::Adopt(GetStateAddRef(GFxState::StateType::kTaskManager)); }
    GPtr<GFxState> GetRenderConfig() const { return GPtr<GFxState>::Adopt(GetStateAddRef(GFxState::StateType::kRenderConfig)); }
    GPtr<GFxState> GetJpegSupport() const { return GPtr<GFxState>::Adopt(GetStateAddRef(GFxState::StateType::kJpegSupport)); }
    GPtr<GFxState> GetZlibSupport() const { return GPtr<GFxState>::Adopt(GetStateAddRef(GFxState::StateType::kZlibSupport)); }
    GPtr<GFxState> GetPNGSupport() const { return GPtr<GFxState>::Adopt(GetStateAddRef(GFxState::StateType::kPNGSupport)); }
};

// The object behind a loader; a partial view.
class GFxLoaderImpl : public GRefCountImpl, public GFxStateBag
{
public:
    // The library of shared resources.
    GFxResourceWeakLib* GetWeakResourceLib() const { return weakResourceLib; }

    std::uint64_t       unk18[3];         // 18
    GFxResourceWeakLib* weakResourceLib;  // 30
};
static_assert(offsetof(GFxLoaderImpl, weakResourceLib) == 0x30, "GFxLoaderImpl::weakResourceLib offset");

// The states that the movies bound from one load share.
class GFxMovieDefBindStates : public GRefCountImpl
{
public:
    GFxMovieDefBindStates(GFxMovieDefBindStates* a_other);  // external: 0xdf75d0
    GFxMovieDefBindStates(GFxStateBag* a_states);           // external: 0xdf7780

    // noexcept: the heap returns null when it is full, so a new expression has to test the result before it makes the object
    static void* operator new(std::size_t a_size) noexcept { return g_scaleformHeap3275ae0->Alloc(a_size, nullptr); }

    // Nine shared states, each with a reference of its own; which one is which is not known.
    GPtr<GFxState> unk10;  // 10
    GPtr<GFxState> unk18;  // 18
    GPtr<GFxState> unk20;  // 20
    GPtr<GFxState> unk28;  // 28
    GPtr<GFxState> unk30;  // 30
    GPtr<GFxState> unk38;  // 38
    GPtr<GFxState> unk40;  // 40
    GPtr<GFxState> unk48;  // 48
    GPtr<GFxState> unk50;  // 50
};
static_assert(sizeof(GFxMovieDefBindStates) == 0x58, "GFxMovieDefBindStates size");

// A growable array of the user interface library.
template <class T>
class GArray
{
public:
    // Starts without elements.
    GArray() : data(nullptr), size(0), capacity(0) {}

    T*            data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

class GFxMovieDefImpl;

// The states that are picked up once when a load starts and then used by all its tasks.
class GFxLoadStates : public GRefCountImpl
{
public:
    GFxLoadStates(GFxLoaderImpl* a_impl, GFxStateBag* a_states, GFxMovieDefBindStates* a_bindStates);  // compared: 0xdf71d0
    ~GFxLoadStates() override;

    GPtr<GFxMovieDefBindStates> movieBindStates;          // 10
    GPtr<GFxState>              log;                      // 18
    GPtr<GFxParseControl>       parseControl;             // 20
    GPtr<GFxState>              progressHandler;          // 28
    GPtr<GFxState>              taskManager;              // 30
    GPtr<GFxState>              fontCacheManager;         // 38
    GPtr<GFxState>              renderConfig;             // 40
    GPtr<GFxState>              jpegSupport;              // 48
    GPtr<GFxState>              zlibSupport;              // 50
    GPtr<GFxState>              pngSupport;               // 58
    GPtr<GFxResourceWeakLib>    lib;                      // 60
    GPtr<GFxLoaderImpl>         loader;                   // 68
    GString                     fileURL;                  // 70
    bool                        loadOnThread;             // 78
    GArray<GFxMovieDefImpl*>    substituteFontMovieDefs;  // 80
};
static_assert(sizeof(GFxLoadStates) == 0x98, "GFxLoadStates size");

// A piece of work for the task manager.
class GFxTask : public GRefCountImplCore
{
public:
    enum class TaskId : std::uint32_t
    {
        kMovieDataLoad = 0x20001
    };

    // Nothing of its own to release.
    ~GFxTask() override {}                    // 00
    virtual void Execute() = 0;               // 01
    virtual void OnAbandon(bool a_started);  // 02

    TaskId        thisTaskId;    // 10
    std::uint32_t currentState;  // 14
};
static_assert(sizeof(GFxTask) == 0x18, "GFxTask size");

// A task that loads something for a loader, which keeps a list of its running tasks.
class GFxLoaderTask : public GFxTask
{
public:
    GFxLoaderTask(GFxLoadStates* a_loadStates, TaskId a_id);  // external: 0xdf3970
    ~GFxLoaderTask() override;

    GFxLoadStates* loadStates;  // 18
};
static_assert(sizeof(GFxLoaderTask) == 0x20, "GFxLoaderTask size");

// The messages that a class can write to the log.
template <class Derived>
class GFxLogBase
{
public:
    // Nothing of its own to release.
    virtual ~GFxLogBase() {}                                   // 00
    // Tells whether script errors are written out in full.
    virtual bool IsVerboseActionErrors() const { return true; }  // 01
};

class GFile;

// The reader of the movie file, with the bytes it has buffered.
class GFxStream
{
public:
    GFxStream(GFile* a_file, ScaleformHeape43af0* a_heap, GFxState* a_log, GFxParseControl* a_parseControl);  // external: 0xd77e00

    virtual ~GFxStream();  // 000

    GFxState*            log;                 // 008
    GFxParseControl*     parseControl;        // 010
    std::uint32_t        parseFlags;          // 018
    GFile*               file;                // 020: counted
    std::uint8_t         currentByte;         // 028
    std::uint8_t         unusedBits;          // 029
    GString              fileName;            // 030
    ScaleformHeape43af0* fileNameHeap;        // 038
    std::uint32_t        tagEndPositions[2];  // 040
    std::uint32_t        tagCount;            // 048
    std::uint32_t        bufferPosition;      // 04C
    std::uint32_t        bufferedSize;        // 050
    std::uint32_t        filePosition;        // 054
    bool                 unk58;               // 058
    std::uint8_t*        buffer;              // 060
    std::uint32_t        bufferSize;          // 068
    std::uint8_t         ownBuffer[0x200];    // 06C
};
static_assert(sizeof(GFxStream) == 0x270, "GFxStream size");

// A rectangle in the units of the movie.
struct GRectF
{
    // Starts as an empty rectangle.
    GRectF() : left(0.0f), top(0.0f), right(0.0f), bottom(0.0f) {}

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

// What the header of a movie file says about the movie.
struct GFxMovieLoadInfo
{
    // Starts as an empty movie of one frame at one frame each second. What the members named by their offset hold is not known.
    GFxMovieLoadInfo() :
        totalBytes(0),
        version(-1),
        frameRate(1.0f),
        swfFlags(0),
        unk58(0),
        unk60(0),
        unk68(0)
    {
        unk28 = 0;
        unk30 = unk38 = 0;
        unk44 = 0;
        unk40 = 0;
        frameCount = 1;
    }

    std::uint32_t totalBytes;  // 00
    std::int32_t  version;     // 04
    GRectF        frameRect;   // 08
    float         frameRate;   // 18
    std::uint32_t frameCount;  // 1C
    std::uint32_t swfFlags;    // 20
    std::uint32_t unk24;       // 24
    std::uint32_t unk28;       // 28
    std::uint32_t unk2C;       // 2C
    std::uint64_t unk30;       // 30
    std::uint64_t unk38;       // 38
    std::uint16_t unk40;       // 40
    std::uint16_t unk42;       // 42
    std::uint32_t unk44;       // 44
    GString       unk48;       // 48
    GString       unk50;       // 50
    std::uint64_t unk58;       // 58
    std::uint64_t unk60;       // 60
    std::uint64_t unk68;       // 68
};
static_assert(sizeof(GFxMovieLoadInfo) == 0x70, "GFxMovieLoadInfo size");

// Everything that is kept while the bytes of a movie file are read.
struct GFxSWFProcessInfo
{
    // Makes a stream without a file that takes its memory from the given heap.
    explicit GFxSWFProcessInfo(ScaleformHeape43af0* a_heap) : stream(nullptr, a_heap, nullptr, nullptr) {}

    GFxStream        stream;     // 000
    std::uint32_t    unk270;     // 270
    std::uint32_t    endOfFile;  // 274
    std::uint64_t    unk278;     // 278
    GFxMovieLoadInfo movieInfo;  // 280
};
static_assert(sizeof(GFxSWFProcessInfo) == 0x2F0, "GFxSWFProcessInfo size");

// The definition of a loaded movie; a partial view.
class GFxMovieDataDef
{
public:
    class LoadTaskData : public GRefCountImpl
    {
    public:
        std::uint64_t        unk10[5];      // 10
        ScaleformHeape43af0* loadDataHeap;  // 38
    };

    std::uint64_t      unk00[8];      // 00
    GPtr<LoadTaskData> loadTaskData;  // 40
};
static_assert(offsetof(GFxMovieDataDef, loadTaskData) == 0x40, "GFxMovieDataDef::loadTaskData offset");

class GFxSpriteDef;
class GASExecuteTag;
class GFxImportNode;
class GFxJpegTables;
class GFxTempBindData;
class GFxResourceDataNode;
class GFxFontDataUseNode;

// The task that binds the loaded movie to what it imports.
class GFxMovieBindProcess : public GRefCountImpl
{
};

// The task that reads one movie file.
class GFxLoadProcess : public GFxLoaderTask, public GFxLogBase<GFxLoadProcess>
{
public:
    GFxLoadProcess(GFxMovieDataDef* a_movieData, GFxLoadStates* a_loadStates, std::uint32_t a_loadFlags);   // compared: 0xdf6fd0
    ~GFxLoadProcess() override;                                                                             // 00
    void Execute() override;                                                                                // 01
    void OnAbandon(bool a_started) override;                                                                // 02

    std::uint32_t                       parseFlags;           // 28
    GPtr<GFxMovieBindProcess>           movieBindProcess;     // 30
    GPtr<GFxMovieDataDef::LoadTaskData> loadTaskData;         // 38
    GFxMovieDataDef*                    movieData;            // 40
    GFxSWFProcessInfo                   processInfo;          // 48
    GFxJpegTables*                      jpegTables;           // 338
    std::uint32_t                       loadFlags;            // 340
    std::uint32_t                       numImportedMovies;    // 344
    GFxTempBindData*                    tempBindData;         // 348
    std::uint32_t                       importDataCount;      // 350
    std::uint32_t                       resourceDataCount;    // 354
    std::uint32_t                       fontDataCount;        // 358
    GFxImportNode*                      importInfoLast;       // 360
    GFxImportNode*                      importInfo;           // 368
    GFxResourceDataNode*                resourceData;         // 370
    GFxResourceDataNode*                resourceDataLast;     // 378
    GFxFontDataUseNode*                 fontData;             // 380
    GFxFontDataUseNode*                 fontDataLast;         // 388
    std::int32_t                        timelineType;         // 390
    GFxSpriteDef*                       loadingSprite;        // 398
    GArray<GASExecuteTag*>              loadingFrameData[2];  // 3A0
    GArray<GASExecuteTag*>              importActions;        // 3D0
    GFxStream*                          streamEx;             // 3E8
};
static_assert(offsetof(GFxLoadProcess, processInfo) == 0x48, "GFxLoadProcess::processInfo offset");
static_assert(offsetof(GFxLoadProcess, importInfo) == 0x368, "GFxLoadProcess::importInfo offset");
static_assert(sizeof(GFxLoadProcess) == 0x3F0, "GFxLoadProcess size");
