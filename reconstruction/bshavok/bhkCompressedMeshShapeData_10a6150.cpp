// Source exposure: mixed (CrashLogger layouts, project headers, pinned image listing).
// Code origin: original reconstruction from the pinned image listing, names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10a6150 bhkCompressedMeshShapeData::LoadBinary
// CI hash: 0x10a6150 ?LoadBinary@bhkCompressedMeshShapeData@@QEAAXAEAUNiStream@@@Z
// Adapted bodies: none
#include "bhkCompressedMeshShapeData_10a6150.h"

// Loads the compressed mesh and its material tables. Older streams store a rotation basis.
void bhkCompressedMeshShapeData::LoadBinary(NiStream& stream)
{
    MeshContext mesh(0x35);
    stream.Read(bitsPerIndex);
    stream.Read(bitsPerWIndex);
    stream.Read(wIndexMask);
    stream.Read(indexMask);
    stream.Read(error);
    stream.Read(bounds.minimum);
    stream.Read(bounds.maximum);
    stream.Read(weldingType);
    stream.Read(materialType);

    {
        MeshContext table(0x2f);
        ClearStorage(materials);
        int length = 0;
        stream.Read(length);
        if (length > 0) {
            ResizeMeshArray(materials, length);
            stream.iStr->Read(materials._data, length);
        }
    }
    ReadShorts(stream, materials16);
    ReadBytes(stream, materials8);

    int count = 0;
    stream.Read(count);
    const bhkMeshMaterial emptyMaterial;
    ResizeMeshArray(meshMaterials, count, &emptyMaterial);
    for (int i = 0; i < meshMaterials._size; ++i) {
        stream.Read(meshMaterials._data[i].materialID);
        stream.Read(meshMaterials._data[i].filterInfo);
    }

    stream.Read(count);
    ResizeMeshArray(namedMaterials, count);
    const char* text = nullptr;
    for (int i = 0; i < namedMaterials._size; ++i) {
        stream.ReadName(text);
        namedMaterials._data[i].name = MeshString(text);
        stream.Read(namedMaterials._data[i].filterInfo);
    }

    stream.Read(count);
    ResizeMeshArray(transforms, count);
    if (stream.version < 74) {
        for (int i = 0; i < transforms._size; ++i) {
            alignas(16) hkVector4 position, row1, row2;
            stream.Read(position);
            transforms._data[i].translation = position;
            stream.Read(position);
            stream.Read(row1);
            stream.Read(row2);
            MeshRotation basis = {
                _mm_setr_ps(position.x, row1.x, row2.x, 0.0f),  // First column of the rotation basis.
                _mm_setr_ps(position.y, row1.y, row2.y, 0.0f),  // Second column of the rotation basis.
                _mm_setr_ps(position.z, row1.z, row2.z, 0.0f)  // Third column of the rotation basis.
            };
            auto& transform = transforms._data[i];
            transform.rotation.Set(basis);
        }
    } else {
        const hkVector4 unitScale = {1.0f, 1.0f, 1.0f, 0.0f};
        for (int i = 0; i < transforms._size; ++i) {
            alignas(16) hkVector4 position;
            alignas(16) MeshQuaternion rotation;
            stream.Read(position);
            transforms._data[i].translation = position;
            stream.Read(rotation);
            transforms._data[i].rotation = rotation;
            transforms._data[i].scale = unitScale;
        }
    }

    ReadVertices(stream, bigVertices);
    stream.Read(count);
    ResizeMeshArray(bigTriangles, count);
    for (int i = 0; i < bigTriangles._size; ++i) {
        stream.Read(bigTriangles._data[i].a);
        stream.Read(bigTriangles._data[i].b);
        stream.Read(bigTriangles._data[i].c);
        stream.Read(bigTriangles._data[i].material);
        stream.Read(bigTriangles._data[i].welding);
    }

    stream.Read(count);
    {
        const int size = count;
        auto& array = chunks;
        ReserveMeshArray(array, size);
        DestroyRange(array._data + size, array._size - size);
        ConstructRange(array._data + array._size, size - array._size);
        array._size = size;
    }
    for (int i = 0; i < chunks._size; ++i) {
        stream.Read(chunks._data[i].offset);
        stream.Read(chunks._data[i].material);
        stream.Read(chunks._data[i].reference);
        stream.Read(chunks._data[i].transform);
        ReadShorts(stream, chunks._data[i].vertices);
        ReadShorts(stream, chunks._data[i].indices);
        ReadShorts(stream, chunks._data[i].strips);
        ReadShorts(stream, chunks._data[i].welding);
    }

    stream.Read(count);
    {
        const int size = count;
        auto& array = convexPieces;
        ReserveMeshArray(array, size);
        DestroyRange(array._data + size, array._size - size);
        ConstructRange(array._data + array._size, size - array._size);
        array._size = size;
    }
    for (int i = 0; i < convexPieces._size; ++i) {
        stream.Read(convexPieces._data[i].offset);
        stream.Read(convexPieces._data[i].reference);
        stream.Read(convexPieces._data[i].transform);
        ReadShorts(stream, convexPieces._data[i].vertices);
        ReadBytes(stream, convexPieces._data[i].faceVertices);
        ReadShorts(stream, convexPieces._data[i].faceOffsets);
    }
}
