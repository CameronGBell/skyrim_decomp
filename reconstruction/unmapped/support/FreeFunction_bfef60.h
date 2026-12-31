// Source exposure: mixed (the pinned image listing, CrashLogger names and animation layouts, related project reconstructions, sibling resemblance reported after drafting).
// Code origin: original declarations and helpers inferred from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00be0000_o2.cpp:11624 resembles Array::Array (not opened while drafting, nothing adapted, CC0-1.0)
// hkaQuantizedAnimationBuilder, getRange, appendValues, ReportStream, TextStream::operator<<: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; ReportStream and TextStream stand for hkErrStream and hkOstream
// Clip, Binding, animation, duration, numberOfTransformTracks, numberOfFloatTracks, transformTrackToBoneIndices, floatTrackToFloatSlotIndices: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial hkaAnimation and hkaAnimationBinding views
// BuildQuantizedAnimation, QuantizedBuild, Header, Skeleton, Tolerance, Vector, Range, Scalar, Rotation, DynamicScalar, DynamicRotation: GUESS(low) STANDIN; roles inferred from the track strides and packed sizes
// Heap, HeapAllocator, Fill, FillIndexed, Transform, Index, Byte: GUESS(low); local names for storage and the packing operation
// Allocate, Release, FrameCount, ClassifyScalar, ClassifyRotation, Append, AppendMask, AppendIndices, AppendMinima, AppendSpans, AppendFrame, Pad, SetFixedCounts, SetChangingCounts, Begin, End, Message: GUESS(low); inferred from the callers
// Storage, Array, Allocator, allocator, Reserve, ReserveMore, Reporter, reporter, Align: GUESS(low) STANDIN; per-call views of allocation, packing and reporting
#pragma once

#include <cstddef>
#include <cstdint>

namespace QuantizedBuild
{
using Index = std::uint16_t;
using Byte = std::uint8_t;

// The allocator can return a larger buffer than requested.
struct Allocator
{
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void* Allocate(int& bytes);
    virtual void Release(void* data, int bytes);
};

// The global heap supplies the implementation of the allocation interface.
struct Heap : Allocator {};
extern Heap allocator;

// The array operations use the common allocator interface.
inline Allocator& HeapAllocator()
{
    return allocator;
}

// Sized, non-owning view of an array and its capacity flags.
template <class T>
struct Storage
{
    T* data;
    int size;
    int flags;
};

// Initialize successive entries of a newly allocated array.
template <class T>
inline void Fill(T* dest, int count, const T& value)
{
    for (int i = 0; i < count; ++i) {
        dest[i] = value;
    }
}

// Set the entries named by an index list. The group they belong to starts at the given entry.
template <class T>
inline void FillIndexed(T* dest, const Storage<short>& indices, int first, const T& value)
{
    for (int i = 0; i < indices.size; ++i) {
        dest[first + indices.data[i]] = value;
    }
}

// Scratch arrays own their storage unless the high bit is set.
template <class T>
struct Array : Storage<T>
{
    // Start with a borrowed empty buffer.
    Array()
    {
        this->data = nullptr;
        this->size = 0;
        this->flags = INT32_MIN;
    }

    // Reserve uninitialized entries for the sampled ranges.
    explicit Array(int count)
    {
        Allocate(count);
    }

    // Record the capacity the allocator actually granted.
    void Allocate(int count)
    {
        int capacity = count;
        if (count) {
            int bytes = static_cast<int>(sizeof(T) * count);
            this->data = static_cast<T*>(HeapAllocator().Allocate(bytes));
            capacity = bytes / static_cast<int>(sizeof(T));
        } else {
            this->data = nullptr;
        }
        this->size = count;
        this->flags = capacity ? capacity : INT32_MIN;
    }

    // Release the owned storage and restore the empty state.
    ~Array()
    {
        this->size = 0;
        if (this->flags >= 0) {
            HeapAllocator().Release(this->data, (this->flags & 0x3fffffff) * sizeof(T));
        }
        this->data = nullptr;
        this->flags = INT32_MIN;
    }
};

// TrackMask, Create: GUESS(low); the allocation and capacity are counted in bytes.
struct TrackMask : Array<Byte>
{
    // Allocate one byte per skeleton slot. The allocator may enlarge the buffer.
    void Create(int count)
    {
        unsigned capacity = count;
        const int length = capacity;
        Byte* buffer;
        if (length) {
            int bytes = length;
            buffer = static_cast<Byte*>(HeapAllocator().Allocate(bytes));
            capacity = bytes;
        } else {
            buffer = nullptr;
        }
        this->data = buffer;
        this->size = length;
        this->flags = capacity ? capacity : INT32_MIN;
    }
};

struct Vector
{
    float x, y, z, w;
};

struct Transform
{
    Vector translation;
    Vector rotation;
    Vector scale;
};

// Interleaved source samples, with three vectors per transform.
struct Clip
{
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual int FrameCount() const;

    std::uint64_t unk08;
    int type;
    float duration;
    int numberOfTransformTracks;
    int numberOfFloatTracks;
    std::uint64_t unk20[3];
    Storage<Transform> transforms;
    Storage<float> floats;
};

// Track maps bind the source transforms and scalar curves to skeleton slots.
struct Binding
{
    std::uint64_t unk00[3];
    const Clip* animation;
    Storage<short> transformTrackToBoneIndices;
    Storage<short> floatTrackToFloatSlotIndices;
};

// Only the counts and the reference pose are used.
struct Skeleton
{
    std::uint64_t unk00[5];
    Storage<void*> bones;
    Storage<Transform> referencePose;
    std::uint64_t unk48[2];
    Storage<void*> slots;
};

// The transform and scalar paths each have their own tolerance table.
struct Tolerance
{
    float rotation;
    float component;
    float unk08;
    float scalar;
};

// Observed extrema of one component across the source frames.
struct Range
{
    float low;
    float high;
};

// Only entry sizes are visible here. The fields are guesses based on the payloads written.
struct Scalar
{
    float value;
    Index index;
    Index unk06;
};

struct Rotation
{
    Index track;
    Index bone;
    std::uint32_t unk04[3];
    Vector value;
};

struct DynamicScalar
{
    Index track;
    Index component;
    Range range;
};

struct DynamicRotation
{
    Index track;
    Index bone;
};

// Sizes and offsets for the decoder, with fixed and animated tracks grouped separately.
struct Header
{
    Index frameOffset;
    Index bones;
    Index slots;
    Index frames;
    float duration;
    Index fixedComponents;
    Index fixedRotations;
    Index fixedScales;
    Index fixedFloats;
    Index changingComponents;
    Index changingRotations;
    Index changingScales;
    Index changingFloats;
    Index frameSize;
    Index fixedIndices;
    Index changingIndices;
    Index values;
    Index minima;
    Index spans;

    // Record how many tracks of each kind were kept constant. Scales are never packed separately.
    void SetFixedCounts(int components, int rotations, int floats)
    {
        fixedComponents = components;
        fixedRotations = rotations;
        fixedScales = 0;
        fixedFloats = floats;
    }

    // Record how many tracks of each kind are stored for every frame.
    void SetChangingCounts(const Storage<DynamicScalar>& components, const Storage<DynamicRotation>& rotations,
        const Storage<DynamicScalar>& floats)
    {
        changingComponents = components.size;
        changingRotations = rotations.size;
        changingScales = 0;
        changingFloats = floats.size;
    }
};
static_assert(sizeof(Header) == 40, "Packed animation header size");

void Align(int& offset, int alignment);
void Reserve(Allocator&, Storage<Byte>&, int capacity, int stride);
void ReserveMore(Allocator&, Storage<Byte>&, int stride);

// The builder writes directly into a destination supplied by its caller.
struct hkaQuantizedAnimationBuilder
{
    Storage<Byte>& output;
    int& cursor;
    const Skeleton*& skeleton;
    int& format;

    static void getRange(Range&, const float*, int stride, int count);
    static void ClassifyScalar(Index, Index, const Range*, const float*, float, Array<Scalar>&, Array<DynamicScalar>&);
    static void ClassifyRotation(Index, Index, const Range*, const float*, float, Array<Rotation>&, Array<DynamicRotation>&);

    void Append(const void* source, int count);
    // noinline: own body at 0xc00780; the builder calls it out of line for the mask
    __declspec(noinline) void AppendMask(const Storage<Byte>& entries)
    {
        for (int i = 0; i < entries.size; ++i) {
            if (output.size == (output.flags & 0x3fffffff)) {
                ReserveMore(HeapAllocator(), output, 1);
            }
            Fill(output.data + output.size, 1, entries.data[i]);
            ++output.size;
        }
    }
    // noinline: own body at 0xc00820; the builder calls it out of line for each fixed scalar list
    __declspec(noinline) void AppendIndices(const Storage<Scalar>& entries)
    {
        Pad(sizeof(Index));
        for (int i = 0; i < entries.size; ++i) {
            Append(&entries.data[i].index, sizeof(Index));
        }
    }
    void AppendIndices(const Storage<Rotation>&);
    void AppendIndices(const Storage<DynamicScalar>&);
    void AppendIndices(const Storage<DynamicRotation>&);
    // noinline: own body at 0xc009e0; the builder calls it out of line for each fixed scalar list
    __declspec(noinline) void appendValues(const Storage<Scalar>& entries)
    {
        Pad(sizeof(float));
        for (int i = 0; i < entries.size; ++i) {
            Append(&entries.data[i].value, sizeof(float));
        }
    }
    void appendValues(const Storage<Rotation>&);
    void AppendMinima(const Storage<DynamicScalar>&);
    void AppendSpans(const Storage<DynamicScalar>&);
    void AppendFrame(const Storage<DynamicScalar>&, const float*);
    void AppendFrame(const Storage<DynamicRotation>&, const Vector*);
    void Pad(int alignment);
};

// Statistics are emitted as a group of individual messages.
struct Reporter
{
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual int Message(int level, int id, const char* text, const char* file, int line);
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Begin(int id, const char* label);
    virtual void End();
};

extern Reporter* reporter;

// Partial stream views for writing the compression statistics.
struct TextStream
{
    virtual ~TextStream();
    TextStream& operator<<(const char*);
    TextStream& operator<<(int);
    TextStream& operator<<(float);

    std::uint64_t unk08;
    void* writer;
};

// Build the reporting stream around a caller-owned character buffer.
struct ReportStream : TextStream
{
    ReportStream(char* buffer, int capacity);
};

// beginLabel, sourceFile, ratioSuffix: GUESS(low); only their roles in the report are known
extern const char beginLabel[];
extern const char sourceFile[];
extern const char ratioSuffix[];
// originalSizeLabel, packedSizeLabel, ratioLabel, skippedComponentsLabel, skippedRotationsLabel, skippedScalesLabel, skippedFloatsLabel, constantComponentsLabel, constantRotationsLabel, constantScalesLabel, constantFloatsLabel, animatedComponentsLabel, animatedRotationsLabel, animatedScalesLabel, animatedFloatsLabel: GUESS(low); inferred from the values reported
extern const char originalSizeLabel[];
extern const char packedSizeLabel[];
extern const char ratioLabel[];
extern const char skippedComponentsLabel[];
extern const char skippedRotationsLabel[];
extern const char skippedScalesLabel[];
extern const char skippedFloatsLabel[];
extern const char constantComponentsLabel[];
extern const char constantRotationsLabel[];
extern const char constantScalesLabel[];
extern const char constantFloatsLabel[];
extern const char animatedComponentsLabel[];
extern const char animatedRotationsLabel[];
extern const char animatedScalesLabel[];
extern const char animatedFloatsLabel[];

void BuildQuantizedAnimation(hkaQuantizedAnimationBuilder& builder, const Binding& binding,
    const Skeleton& skeleton, const Storage<Tolerance>& tolerances,
    const Storage<Tolerance>& floatTolerances);
}
