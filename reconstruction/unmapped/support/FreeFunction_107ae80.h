// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; node lookup signature follows gamebryo/nimain/NiNode_ef4930.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// FixedString_107ae80, Matrix3_107ae80, Point3_107ae80, Transform_107ae80, NiAVObject_107ae80, BoneSlot_107ae80, FindResult_107ae80, NiNode_107ae80, ScrapHeap_107ae80, SavedRecord_107ae80, SavedPage_107ae80, SavedTransformPool_107ae80, TransformEntry_107ae80, TransformSaver_107ae80, g_identityTransform_107ae80, Function107ae80: GUESS(low) STANDIN
// data, entry, x, y, z, rotate, translate, scale, unk00, local, unk7C, bones, unk34, node, unk78, object, index, GetLocalTransform, SetRotate, SetTranslate, FindObject, Allocate, transform, target, items, next, heap, head, tailNext, curPage, freePages, writePtr, firstPage, count, Push, name, unk18, fallback, unk38, rootNode, pool, rootName, a_other, a_rot, a_pos, a_name, a_out, a_size, a_alignment, a_tx, a_target, a_rec, a_self, a_entry, found, result, page, dst, slot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Reference-counted interned string handle matching BSFixedString layout.
class FixedString_107ae80
{
public:
    FixedString_107ae80(const FixedString_107ae80& a_other);  // callee at 0xeb1040
    ~FixedString_107ae80();                                   // callee at 0xeb1100

    bool operator==(const FixedString_107ae80& a_other) const { return data == a_other.data; }

    const char* data;  // 00
};
static_assert(sizeof(FixedString_107ae80) == 0x08, "FixedString_107ae80 size");

// 3x3 rotation matrix matching NiMatrix3 layout.
struct Matrix3_107ae80
{
    float entry[3][3];  // 00
};
static_assert(sizeof(Matrix3_107ae80) == 0x24, "Matrix3_107ae80 size");

// 3D translation vector matching NiPoint3 layout.
struct Point3_107ae80
{
    Point3_107ae80() : x(0.0f), y(0.0f), z(0.0f) {}
    Point3_107ae80(const Point3_107ae80& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    Point3_107ae80& operator=(const Point3_107ae80& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_107ae80) == 0x0C, "Point3_107ae80 size");

// Local transform (rotation, translation, uniform scale) matching NiTransform layout.
struct Transform_107ae80
{
    Matrix3_107ae80 rotate;     // 00
    Point3_107ae80  translate;  // 24
    float           scale;      // 30
};
static_assert(sizeof(Transform_107ae80) == 0x34, "Transform_107ae80 size");

extern const Transform_107ae80 g_identityTransform_107ae80;  // data at 0x20cefc0

struct BoneSlot_107ae80;

// Partial scene-graph object exposing its local transform at +0x48 and bone slot table at +0x130.
struct NiAVObject_107ae80
{
    std::uint8_t      unk00[0x48];  // 00
    Transform_107ae80 local;        // 48
    std::uint8_t      unk7C[0xB4];  // 7C
    BoneSlot_107ae80* bones;        // 130
};
static_assert(offsetof(NiAVObject_107ae80, local) == 0x48, "NiAVObject_107ae80::local offset");
static_assert(offsetof(NiAVObject_107ae80, bones) == 0x130, "NiAVObject_107ae80::bones offset");

// Bone slot entry holding an inline local transform and optional redirected scene-graph node.
struct BoneSlot_107ae80
{
    Transform_107ae80   local;        // 00
    std::uint8_t        unk34[0x3C];  // 34
    NiAVObject_107ae80* node;         // 70
    std::uint64_t       unk78;        // 78
};
static_assert(offsetof(BoneSlot_107ae80, node) == 0x70, "BoneSlot_107ae80::node offset");
static_assert(sizeof(BoneSlot_107ae80) == 0x80, "BoneSlot_107ae80 size");

// Scene-graph lookup result identifying either a node (index < 0) or a bone slot on it.
struct FindResult_107ae80
{
    inline const Transform_107ae80& GetLocalTransform() const
    {
        const Transform_107ae80* result = &g_identityTransform_107ae80;
        if (object) {
            if (index >= 0) {
                const BoneSlot_107ae80& slot = object->bones[index];
                result = slot.node ? &slot.node->local : &slot.local;
            } else {
                result = &object->local;
            }
        }
        return *result;
    }

    inline void SetRotate(const Matrix3_107ae80& a_rot) const
    {
        if (object) {
            if (index >= 0) {
                BoneSlot_107ae80& slot = object->bones[index];
                if (slot.node) {
                    slot.node->local.rotate = a_rot;
                } else {
                    slot.local.rotate = a_rot;
                }
            } else {
                object->local.rotate = a_rot;
            }
        }
    }

    inline void SetTranslate(const Point3_107ae80& a_pos) const
    {
        if (object) {
            if (index >= 0) {
                BoneSlot_107ae80& slot = object->bones[index];
                if (slot.node) {
                    slot.node->local.translate = a_pos;
                } else {
                    slot.local.translate = a_pos;
                }
            } else {
                object->local.translate = a_pos;
            }
        }
    }

    NiAVObject_107ae80* object;  // 00
    std::int32_t        index;   // 08
};
static_assert(sizeof(FindResult_107ae80) == 0x10, "FindResult_107ae80 size");

// Partial NiNode declaring the name lookup helper at 0xef4930.
class NiNode_107ae80
{
public:
    bool FindObject(const FixedString_107ae80* a_name, FindResult_107ae80* a_out);  // callee at 0xef4930
};

// Partial ScrapHeap declaring aligned allocation at 0xcdf660.
class ScrapHeap_107ae80
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
};

// Saved transform record linking a captured local transform to its node/bone target.
struct SavedRecord_107ae80
{
    SavedRecord_107ae80(const Transform_107ae80& a_tx, const FindResult_107ae80& a_target) :
        transform(a_tx),
        target(a_target)
    {}

    Transform_107ae80  transform;  // 00
    FindResult_107ae80 target;     // 38
};
static_assert(offsetof(SavedRecord_107ae80, target) == 0x38, "SavedRecord_107ae80::target offset");
static_assert(sizeof(SavedRecord_107ae80) == 0x48, "SavedRecord_107ae80 size");

// Paged block of 32 saved transform records with a trailing next-page link.
struct SavedPage_107ae80
{
    SavedRecord_107ae80 items[32];  // 000
    SavedPage_107ae80*  next;       // 900
};
static_assert(offsetof(SavedPage_107ae80, next) == 0x900, "SavedPage_107ae80::next offset");
static_assert(sizeof(SavedPage_107ae80) == 0x908, "SavedPage_107ae80 size");

// Paged scrap-heap pool accumulating saved transform records.
struct SavedTransformPool_107ae80
{
    inline void Push(const SavedRecord_107ae80& a_rec)
    {
        if (!curPage || writePtr == &curPage->items[32]) {
            SavedPage_107ae80* page = freePages;
            if (page) {
                freePages = page->next;
            } else {
                page = static_cast<SavedPage_107ae80*>(heap->Allocate(sizeof(SavedPage_107ae80), 0x10));
            }
            page->next = nullptr;
            *tailNext = page;
            tailNext = &page->next;
            curPage = page;
            writePtr = page->items;
            if (!firstPage) {
                firstPage = page;
            }
        }
        SavedRecord_107ae80* const dst = writePtr;
        writePtr = dst + 1;
        ++count;
        *dst = a_rec;
    }

    ScrapHeap_107ae80*   heap;       // 00
    SavedPage_107ae80*   head;       // 08
    SavedPage_107ae80**  tailNext;   // 10
    SavedPage_107ae80*   curPage;    // 18
    SavedPage_107ae80*   freePages;  // 20
    SavedRecord_107ae80* writePtr;   // 28
    SavedPage_107ae80*   firstPage;  // 30
    std::uint32_t        count;      // 38
};
static_assert(offsetof(SavedTransformPool_107ae80, count) == 0x38, "SavedTransformPool_107ae80::count offset");

// Input transform descriptor carrying a target name, fallback entry, and desired rotation/translation.
struct TransformEntry_107ae80
{
    std::uint8_t            unk00[0x10];  // 00
    FixedString_107ae80     name;         // 10
    std::uint8_t            unk18[0x18];  // 18
    TransformEntry_107ae80* fallback;     // 30
    std::uint8_t            unk38[0x10];  // 38
    Matrix3_107ae80         rotate;       // 48
    Point3_107ae80          translate;    // 6C
};
static_assert(offsetof(TransformEntry_107ae80, name) == 0x10, "TransformEntry_107ae80::name offset");
static_assert(offsetof(TransformEntry_107ae80, fallback) == 0x30, "TransformEntry_107ae80::fallback offset");
static_assert(offsetof(TransformEntry_107ae80, rotate) == 0x48, "TransformEntry_107ae80::rotate offset");
static_assert(offsetof(TransformEntry_107ae80, translate) == 0x6C, "TransformEntry_107ae80::translate offset");

// Traversal visitor that saves a node's existing transform into a pool and applies a replacement transform.
struct TransformSaver_107ae80
{
    NiNode_107ae80*             rootNode;  // 00
    SavedTransformPool_107ae80* pool;      // 08
    FixedString_107ae80         rootName;  // 10
};
static_assert(offsetof(TransformSaver_107ae80, rootName) == 0x10, "TransformSaver_107ae80::rootName offset");

// Saves the target node or bone's local transform to the pool and overwrites its rotation and translation.
std::uint32_t Function107ae80(TransformSaver_107ae80* a_self, const TransformEntry_107ae80* a_entry);  // compared: 0x107ae80
