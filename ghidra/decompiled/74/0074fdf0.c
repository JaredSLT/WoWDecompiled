
void D3DXPSGP_FillSlotsThrough47(undefined4 *param_1)

{
  param_1[2] = Vec4Transform_align16_row2;
  param_1[0x23] = Vec4Transform_align16_row2;
  *param_1 = Vec2_AffineMat4_StoreRow0PlusTransPlusRow1;
  param_1[1] = Vec3TransformPos_mask0xf;
  param_1[3] = Mat4MulReturn_row0_col0;
  param_1[4] = Mat4Mul_col0_rowpair;
  param_1[5] = Vec2TransformNormal_m00_m10;
  param_1[6] = Vec3TransformNoTrans_mask0xf;
  param_1[9] = Vec2TransformCoord_rcpps_w;
  param_1[10] = Vec3TransformPerspDiv_mask0xf;
  param_1[7] = Vec3Normalize_DAT_00818c50;
  param_1[8] = Vec4Normalize_DAT_00877900;
  param_1[0x16] = Vec3NormalizeScaleW_DAT_00818c50;
  param_1[0x11] = Vec4CrossNeg_DAT_008778e0;
  param_1[0x15] = Vec4_NormalizeRsqrtssNewton00877770;
  param_1[0x14] = Quat_HamiltonProductXor00818bd0;
  param_1[0x19] = Quat_FromMat3UsingTraceOr00818c20;
  param_1[0x1a] = QuatYawPitchRoll_HalfScale_DAT_00818c10;
  param_1[0x17] = PlaneIntersectLine_DAT_00cf0844;
  param_1[0x13] = Mat4Inverse_det_param2;
  param_1[0x32] = Vec3Cubic_DAT_00877790;
  param_1[0x33] = Vec3Cubic_DAT_008777d0;
  param_1[0x34] = Vec3Barycentric_w1_w2;
  param_1[0x35] = Vec4Cubic_DAT_00877790;
  param_1[0x36] = Vec4Cubic_DAT_008777d0;
  param_1[0x37] = Vec4Barycentric_w1_w2;
  param_1[0x12] = Vec2Cubic_DAT_00877790;
  param_1[0x30] = Vec2Cubic_DAT_008777d0;
  param_1[0x31] = Vec2Barycentric_w1_w2;
  param_1[0xb] = Mat4Determinant_align16;
  param_1[0x1c] = MatrixShadow_DAT_00877950;
  param_1[0xe] = PlaneFromPoints_DAT_00877810;
  param_1[0x1d] = QuatNormToMat4_DAT_00877870;
  param_1[0x3b] = UnpackHalfArrayToFloat32_Block8;
  param_1[0x3c] = Vec2TransformArray_Splat4_Gt12_Slot0;
  param_1[0x3d] = Vec2TransformCoordArray_Splat4_Rcp_Gt12_Slot9;
  param_1[0x3e] = Vec2TransformNormalArray_Splat4_Gt12_Slot5;
  param_1[0x3f] = Vec3TransformPosArray_Splat4_Gt12_mask0xf;
  param_1[0x40] = Vec3TransformCoordArray_Splat4_Rcp_Gt12;
  param_1[0x41] = Vec3TransformNoTransArray_Splat4_Gt12;
  param_1[0x42] = Vec4TransformArray_Splat4_Gt12_align16_row2;
  param_1[0x45] = Vec4TransformArray_Splat4_Gt12_align16_row2;
  param_1[0x47] = TriBezierCubic_DAT_008778b0;
  param_1[0x2d] = Vec4_ScaleComponentsByRcpLenSq00877780;
  return;
}

