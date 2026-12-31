// Source exposure: mixed (community headers; CrashLogger PDB names and layout sizes; the pinned image listing; sibling decompilations named only through the origin check's resemblance report, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401fce50.cpp:812 resembles iterator::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401fce50.cpp:814 resembles iterator::operator++ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ba0000_6_o2.cpp:64 resembles BSTArray::begin (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ba0000_6_o2.cpp:66 resembles BSTArray::end (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known from outside the project. The header's BSTArray::begin follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:489 (MIT); BSTArray::end follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:493 (MIT); those bodies were not opened.
// Labels: v2
// TES, TESDataHandler, TESDataHandler::formArrays, TESDataHandler::objectList, TESObjectList, TESForm, TESWorldSpace, TESObjectCELL, BSTArray, BSContainer, BSContainer::ForEachResult, ICellAttachDetachEventSource, BSTEventSink, ArchiveStreamOpenedEvent, PositionPlayerEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::data, BSTArray::capacity, BSTArray::size, BSTArray::empty, BSTArray::begin, BSTArray::end, BSTArray::iterator, ForEachResult::kStop, ForEachResult::kContinue, FormType, FormType::WorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::singleton, PlayerCharacter, PlayerCharacter::SetGodMode, TES::unk070: CRASHLOGGER_PDB(59818@2026.10.24); SetGodMode is declared static here because the image passes its flag as the only argument
// TES::Function1a4030, TES::Function1a4170, TES::cellTestRunning, TESDataHandler::Function1bae30, TESDataHandler::Function1bade0, TESDataHandler::Function1badf0, TESDataHandler::GetWorldSpaces, WorldSpaceCellTestFunctor, WorldSpaceCellTestFunctor::startTime, WorldSpaceCellTestFunctor::mode, VisitArray, BSTArray::iterator::element, other, ICellAttachDetachEventSource::unk08, BSTArray::unk14, TESDataHandler::unk000, mode, startTime, GetTickCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

namespace BSContainer
{
    // What a visitor tells the walk that calls it.
    enum class ForEachResult : std::int32_t
    {
        kStop = 0,
        kContinue = 1
    };
}

// The growable array: heap pointer, capacity, element count.
template <class T>
class BSTArray
{
public:
    // Walks the elements in place.
    struct iterator
    {
        T& operator*() const { return *element; }
        iterator& operator++()
        {
            ++element;
            return *this;
        }
        bool operator!=(const iterator& other) const { return element != other.element; }

        T* element;
    };

    bool empty() const { return size == 0; }
    // An empty array walks from and to null.
    iterator begin() { return iterator{ empty() ? nullptr : data }; }
    iterator end() { return iterator{ empty() ? nullptr : data + size }; }

    T*            data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    // 10
    std::uint32_t size;
    std::uint32_t unk14;
};
static_assert(0x18 == sizeof(BSTArray<void*>), "one growable array");

// Shows each element to the visitor until it asks to stop.
template <class T, class Visitor>
inline void VisitArray(BSTArray<T>& elements, Visitor& visitor)
{
    for (auto it = elements.begin(); it != elements.end();) {
        if (visitor(*it) == BSContainer::ForEachResult::kContinue) {
            ++it;
        } else {
            it = elements.end();
        }
    }
}

class TESForm;
class TESWorldSpace;
class TESObjectCELL;
class TESObjectList;

enum class FormType : std::uint8_t
{
    WorldSpace = 0x47
};

class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    // callees at 0x1bae30, 0x1bade0 and 0x1badf0, not compared here
    void           Function1bae30();
    std::uint32_t  Function1bade0() const;
    TESObjectCELL* Function1badf0(std::uint32_t index);

    BSTArray<TESForm*>& GetWorldSpaces() { return formArrays[static_cast<std::size_t>(FormType::WorldSpace)]; }

    std::uint64_t      unk000;
    TESObjectList*     objectList;
    // 10, one array per form type
    BSTArray<TESForm*> formArrays[0x8A];
    // the rest of the handler is not read here
};
static_assert(0x6B8 == offsetof(TESDataHandler, formArrays) + 0x47 * sizeof(BSTArray<TESForm*>), "the world space forms");

class PlayerCharacter
{
public:
    // callee at 0x74a4c0, not compared here
    static void SetGodMode(bool enable);
};

// Moves through every exterior cell of one world space; the callee at 0x1b4140 is its call
// operator, not compared here.
struct WorldSpaceCellTestFunctor
{
    BSContainer::ForEachResult operator()(TESForm* world);

    std::uint64_t startTime;
    std::uint32_t mode;
};

// Stand-ins for the three bases of TES; only their sizes matter here.
class ICellAttachDetachEventSource
{
public:
    void*        vtable;
    std::uint8_t unk08[0x58];
};
static_assert(0x60 == sizeof(ICellAttachDetachEventSource), "the attach event source base");

template <class Event>
class BSTEventSink
{
public:
    void* vtable;
};

namespace BSResource
{
    struct ArchiveStreamOpenedEvent;
}
struct PositionPlayerEvent;

class TES :
    public ICellAttachDetachEventSource,
    public BSTEventSink<BSResource::ArchiveStreamOpenedEvent>,
    public BSTEventSink<PositionPlayerEvent>
{
public:
    // Visits every world space's exterior cells, then moves through every interior cell.
    void Function1a4030(std::uint32_t mode);  // compared: 0x1a4030

    // callee at 0x1a4170, not compared here
    void Function1a4170(TESObjectCELL* cell, std::uint32_t mode, std::uint64_t startTime);

    std::uint64_t unk070;
    std::uint8_t  unk078[0xC0];
    // 138
    bool          cellTestRunning;
};
static_assert(0x138 == offsetof(TES, cellTestRunning), "the cell test flag");
