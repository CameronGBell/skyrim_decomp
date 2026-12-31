// Source exposure: mixed (the pinned image listing; sibling decompilation code, momusdigital/f4_decomp@ac7151ed; FaceGenCoordinateFile_15a1240.h, FaceGenDetail_15a36f0.h, FreeFunction_15a1470.h and unmapped/support/Obj43e230.cpp, labelled there).
// Code origin: the bodies named under Adapted bodies follow the sibling decompilation and the merged unit Obj43e230; offsets, callees and the order of the reads are checked against the listing.
// SPDX-License-Identifier: CC0-1.0
// index, sum, row, column, value, i, a_file, hasImage, detailCount, buffer, detail, count, size, DetailMatrix, DetailElement, FromThousandths, a_matrix, a_detail, a_index, a_value, a_rows, a_columns, a_row, a_column: GUESS(low)
// FutBinaryFileC, FutBinaryFileC::ReadElements: from FutBinaryFileC_15a0260.h, labelled there
// Function15a42f0: from FreeFunction_15a1470.h, labelled there
// SumOfSquares: from unmapped/support/Obj43e230.h, labelled there; written again here because that unit has it on a stand-in class
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14292f560.cpp holds the same function; src/f4global/f4g_14292fa90.cpp holds a second reader with the accessor that Element follows (CC0-1.0)
// Function15a15c0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body, from the file that holds the same function; declared in the included FaceGenCoordinateFile_15a1240.h
// ResizeMatrix, Element: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); there the members resize and operator() of FR2MatrixVTC
// Adapted bodies: Function15a15c0, ResizeMatrix, Element from these two files; SumOfSquares from Obj43e230::SumOfSquares in unmapped/support/Obj43e230.cpp, labelled there (CC0-1.0)
// 0x15a15c0 Function15a15c0
// CI hash: 0x15a15c0 ?Function15a15c0@@YA_NAEAVFutBinaryFileC@@AEAVFaceGenCoordinates@@@Z
#include "FaceGenCoordinates_15a15c0.h"

// noinline: the function calls the library's function at 0x15a41b0 to empty the details
extern template void std::vector<FaceGenDetail>::clear() noexcept;
// noinline: the function calls the library's function at 0x15a4820 for the size of the image
extern template void std::vector<unsigned char>::resize(std::size_t);

// The sum of the squares of all elements of a matrix.
// noinline: own body at 0x43e230, which has a unit of its own; the compared function calls it there
__declspec(noinline) inline float SumOfSquares(const FR2MatrixVTC<float>& a_matrix)  // callee at 0x43e230
{
    float sum = 0.0f;
    for (std::uint32_t row = 0; row < a_matrix.numRows; ++row)
    {
        for (std::uint32_t column = 0; column < a_matrix.numCols; ++column)
        {
            const float value = a_matrix.At(row, column);
            sum += value * value;
        }
    }
    return sum;
}

// Gives a matrix its two sizes and room for all elements.
inline void ResizeMatrix(FR2MatrixVTC<float>& a_matrix, int a_rows, int a_columns)
{
    a_matrix.numRows = a_rows;
    a_matrix.numCols = a_columns;
    a_matrix.m_data.resize(a_rows * a_columns);
}

// The element in a row and column, to be written; FR2MatrixVTC::At gives it only to be read. The address of the first
// element is taken through begin(), as in FR2MatrixVTC::operator() of the sibling (src/f4global/f4g_14292fa90.cpp).
inline float& Element(FR2MatrixVTC<float>& a_matrix, std::size_t a_row, std::size_t a_column)
{
    const std::size_t index = a_row * a_matrix.numCols + a_column;
    return (&*a_matrix.m_data.begin())[index];
}

// The matrix of a detail in a row and column of its 2 by 2 set.
inline FR2MatrixVTC<float>& DetailMatrix(FaceGenDetail& a_detail, std::size_t a_row, std::size_t a_column)
{
    return a_detail.coefficients[a_row * 2 + a_column];
}

// One element of such a matrix. The matrices of a detail have a single row.
inline float& DetailElement(FaceGenDetail& a_detail, int a_row, int a_column, std::uint32_t a_index)
{
    return Element(DetailMatrix(a_detail, a_row, a_column), 0, a_index);
}

// The files hold the elements as whole thousandths.
inline float FromThousandths(std::int16_t a_value)
{
    return static_cast<float>(a_value * 0.001);
}

// Reads the coordinates from an open file.
bool Function15a15c0(FutBinaryFileC& a_file, FaceGenCoordinates& a_coordinates)
{
    std::uint32_t hasImage;
    std::uint32_t detailCount;
    if (!Function15a42f0(a_file, a_coordinates.egmKey, a_coordinates.egtKey, detailCount, hasImage, a_coordinates.coefficients[0][0],
            a_coordinates.coefficients[0][1], a_coordinates.coefficients[1][0], a_coordinates.coefficients[1][1]))
    {
        return false;
    }

    std::vector<std::int16_t> buffer;
    a_coordinates.details.clear();
    if (detailCount != 0)
    {
        a_coordinates.details.resize(detailCount);
        for (std::uint32_t detail = 0; detail < detailCount; ++detail)
        {
            float sum = 0.0f;
            for (int row = 0; row < 2; ++row)
            {
                for (int column = 0; column < 2; ++column)
                {
                    const std::uint32_t count = a_coordinates.coefficients[row][column].numRows;
                    ResizeMatrix(DetailMatrix(a_coordinates.details[detail], row, column), 1, count);
                    buffer.resize(count);
                    if (!a_file.ReadElements(buffer.data(), sizeof(std::int16_t), count))
                    {
                        return false;
                    }
                    for (std::uint32_t i = 0; i < count; ++i)
                    {
                        DetailElement(a_coordinates.details[detail], row, column, i) = FromThousandths(buffer[i]);
                    }
                    sum += SumOfSquares(DetailMatrix(a_coordinates.details[detail], row, column));
                }
            }
            a_coordinates.details[detail].inverseLength = 1.0f / sum;
            if (!a_file.ReadElements(&a_coordinates.details[detail].scale, sizeof(float), 1))
            {
                return false;
            }
        }
    }

    std::vector<unsigned char>& image = a_coordinates.image;
    image.clear();
    if (hasImage == 1)
    {
        std::uint32_t size;
        if (!a_file.ReadElements(&size, sizeof(size), 1))
        {
            return false;
        }
        image.resize(size);
        if (!a_file.ReadElements(image.data(), 1, size))
        {
            return false;
        }
    }
    return true;
}
