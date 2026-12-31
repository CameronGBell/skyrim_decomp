// Source exposure: mixed (the pinned image listing; the included merged headers, labelled there: community and public Fallout 4 sibling declarations, CrashLogger PDB names, run-time type information).
// Code origin: original reconstruction from the pinned image listing, with the declarations of the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function11d4880, Function11d4c30, g_marker3250778, Candidate_11d4880, Candidates_11d4880, Source_11d4880, Scorer_11d4880, Marker_11d4880, Chooser_11d4880, kDone, kLocationFlag2, HasLocationFlag2, ReserveFirst, Slot<index>, unk<offset>, all other members and parameters: GUESS(low)
// ClearPath, AddRestrictionsForRepath, BSActorPathingMessageQueue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_f_f4.cpp:99
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_4_f4_mbstarrayheap-bstarray-nipoint3copy.cpp:275
// registerInterface, pathingState, request, path, messageQueue: GUESS(medium)
// kNone, kApply, kNotifyPlanner, kRepath: GUESS(low)
// movementState: CRASHLOGGER_PDB(59818@2026.10.24)
// InterfaceRegistry: from unmapped/support/MovementPlannerArbiter_1226d10.h, labelled there. IMovementState: from skyrim/ai/movement/MovementPlannerAgentWarp_7a9a10.h, labelled there.
// BSPathingRequest, BSPathingSolution, HasFlag8: from skyrim_shared/pathfinding/BSPathingLocation.h, labelled there
// BSTSmartPointer, BSTArray: from bscore/BSScrapArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/BSPathingLocation.h"

// What a source proposes.
struct Candidate_11d4880
{
    static constexpr std::int32_t kNone = 0;
    static constexpr std::int32_t kApply = 1;
    static constexpr std::int32_t kNotifyPlanner = 2;
    static constexpr std::int32_t kRepath = 3;
    static constexpr std::int32_t kDone = 4;
    static constexpr std::uint8_t kLocationFlag2 = 2;

    // Start with no proposal and the initial location flag set.
    Candidate_11d4880() : kind(kNone), location(), value(0.0f) { location.flags |= kLocationFlag2; }

    // Whether the location carries the flag that every new candidate starts with.
    bool HasLocationFlag2() const { return (location.flags & kLocationFlag2) > 0; }

    std::int32_t      kind;      // 00
    BSPathingLocation location;  // 08
    float             value;     // 38
};
static_assert(offsetof(Candidate_11d4880, location) == 0x08, "Candidate_11d4880::location offset");
static_assert(offsetof(Candidate_11d4880, value) == 0x38, "Candidate_11d4880::value offset");
static_assert(sizeof(Candidate_11d4880) == 0x40, "Candidate_11d4880 size");

// One candidate for each source, in scratch memory.
class Candidates_11d4880 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Starts with a number of empty candidates, or without any when there is no memory.
    explicit Candidates_11d4880(std::uint32_t a_count)
    {
        _size = 0;
        if (ReserveFirst(a_count) && a_count > 0) {
            Candidate_11d4880* item = data();
            for (std::uint32_t i = 0; i < a_count; ++i) {
                new (item) Candidate_11d4880();
                ++item;
            }
            _size = a_count;
        }
    }
    Candidates_11d4880(const Candidates_11d4880& a_other);  // declared only
    // Destroy the candidates before returning their scratch storage.
    ~Candidates_11d4880()
    {
        Candidate_11d4880* item = data();
        if (item) {
            const std::uint32_t count = _size;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~Candidate_11d4880();
                ++item;
            }
            Deallocate();
            _size = 0;
        }
    }

    // Asks for the first storage; false when there is no memory.
    bool ReserveFirst(std::uint32_t a_count)
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        return InitialReserve(functor, a_count, sizeof(Candidate_11d4880));
    }

    // Return the beginning of the candidate storage.
    Candidate_11d4880* data() const { return static_cast<Candidate_11d4880*>(_data); }
    // Return the proposal for one source.
    Candidate_11d4880& operator[](std::uint32_t a_index) { return data()[a_index]; }
};
static_assert(sizeof(Candidates_11d4880) == 0x20, "Candidates_11d4880 size");

class Source_11d4880
{
public:
    virtual ~Source_11d4880();                                               // 00
    virtual void Slot01();                                                   // 01
    virtual void Slot02();                                                   // 02
    virtual void Propose(const void* a_query, Candidate_11d4880& a_result);  // 03
    virtual void AddRestrictionsForRepath(const BSTSmartPointer<BSPathingRequest>& a_request);  // 04
};

class Scorer_11d4880
{
public:
    virtual ~Scorer_11d4880();                                        // 00
    virtual void Adjust(Source_11d4880* a_source, std::int32_t& a_kind);  // 01
};

class Marker_11d4880
{
public:
    virtual ~Marker_11d4880();                                             // 00
    virtual void Mark(const BSPathingLocation& a_location, float a_value);  // 01
};

class IMovementState;
class InterfaceRegistry;
class BSActorPathingMessageQueue;

struct Chooser_11d4880
{
    void Function11d4c30(std::int32_t a_kind, bool& a_mark);  // compared: 0x11d4c30
    void ClearPath(bool a_clear);                            // callee at 0x11d50c0

    std::uint8_t                          unk00[0x10];       // 00
    IMovementState*                       movementState;     // 10
    std::uint8_t                          unk18[0x10];       // 18
    BSTArray<Source_11d4880*>             sources;           // 28
    InterfaceRegistry*                    registerInterface; // 40
    std::int32_t                          pathingState;      // 48
    std::uint32_t                         unk4C;             // 4C
    BSTSmartPointer<BSPathingRequest>      request;           // 50
    BSTSmartPointer<BSPathingSolution>     path;              // 58
    BSTSmartPointer<BSActorPathingMessageQueue> messageQueue; // 60
    std::uint8_t                          unk68[0x10];       // 68
    Scorer_11d4880*                       scorer;            // 78
};
static_assert(offsetof(Chooser_11d4880, movementState) == 0x10, "movement state offset");
static_assert(offsetof(Chooser_11d4880, registerInterface) == 0x40, "interface provider offset");
static_assert(offsetof(Chooser_11d4880, pathingState) == 0x48, "pathing state offset");
static_assert(offsetof(Chooser_11d4880, path) == 0x58, "path offset");
static_assert(offsetof(Chooser_11d4880, messageQueue) == 0x60, "queue offset");
static_assert(sizeof(Chooser_11d4880) == 0x80, "path manager arbiter size");
static_assert(offsetof(Chooser_11d4880, sources) == 0x28, "Chooser_11d4880::sources offset");
static_assert(offsetof(Chooser_11d4880, request) == 0x50, "Chooser_11d4880::request offset");
static_assert(offsetof(Chooser_11d4880, scorer) == 0x78, "Chooser_11d4880::scorer offset");

extern Marker_11d4880* g_marker3250778;  // data at 0x3250778

void Function11d4880(Chooser_11d4880* a_chooser, const void* a_query);  // compared: 0x11d4880
