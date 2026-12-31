// Source exposure: mixed (the pinned image listing; gamebryo/nimain/NiMatrix3_edfb70.cpp in this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xedf5e0 Functionedf5e0
// Adapted bodies: Matrix3_edf5e0::Tridiagonal in the header, from NiMatrix3::Tridiagonalize in gamebryo/nimain/NiMatrix3_edfb70.cpp (this project, MIT).
#include "FreeFunction_edf5e0.h"

// Computes the eigenvalues and right-handed eigenvector columns of a symmetric 3x3 matrix via Householder tridiagonalization and QL iteration.
void Functionedf5e0(const Matrix3_edf5e0* a_self, float a_eigenvalue[3], Vec3_edf5e0 a_eigenvector[3])
{
    Matrix3_edf5e0 mat = *a_self;
    float subDiag[2];
    const bool reflection = mat.Tridiagonal(a_eigenvalue, subDiag);
    QLAlgorithm_edf5e0(&mat, a_eigenvalue, subDiag);

    a_eigenvector[0].x = mat.entry[0][0];
    a_eigenvector[0].y = mat.entry[1][0];
    a_eigenvector[0].z = mat.entry[2][0];
    a_eigenvector[1].x = mat.entry[0][1];
    a_eigenvector[1].y = mat.entry[1][1];
    a_eigenvector[1].z = mat.entry[2][1];
    if (reflection) {
        a_eigenvector[2].x = -mat.entry[0][2];
        a_eigenvector[2].y = -mat.entry[1][2];
        a_eigenvector[2].z = -mat.entry[2][2];
    } else {
        a_eigenvector[2].x = mat.entry[0][2];
        a_eigenvector[2].y = mat.entry[1][2];
        a_eigenvector[2].z = mat.entry[2][2];
    }
}
