
void D3DXPSGP_FillSlotsThrough45(undefined4 *param_1)

{
  param_1[2] = Vec4MulMat4_Align16OrPacked;
  param_1[0x23] = Vec4MulMat4_Align16OrPacked;
  *param_1 = Vec2_AffineMat4_StoreRow0PlusTransPlusRow1;
  param_1[1] = D3DXVec3Transform;
  param_1[3] = Mat4MulRows_ReturnParam1;
  param_1[4] = Mat4MulCols_ReturnParam1;
  param_1[5] = Vec2TransformNormal_m00_m10;
  param_1[6] = Vec3MulMat3_Align16OrPacked;
  param_1[9] = Vec2TransformCoord_rcpps_w;
  param_1[10] = D3DXVec3TransformCoord;
  param_1[7] = NormalizeVec3OrZero_DAT_00818cf0;
  param_1[8] = Vec4Normalize_DAT_00877900;
  param_1[0x16] = NormalizeVec4OrZero_DAT_00818cf0;
  param_1[0x11] = Vec4CrossXor_DAT_00877ab0;
  param_1[0x15] = Vec4_NormalizeRsqrtssNewton00877770;
  param_1[0x14] = Quat_HamiltonProductXor00818bd0;
  param_1[0x19] = D3DXQuaternionRotationMatrix_DAT_00818dc0;
  param_1[0x1a] = QuatFromEuler_OddEvenPoly_00818d80;
  param_1[0x17] = PlaneIntersectLine_DAT_00cf0844;
  param_1[0x13] = Mat4InvertRcpss_StoreDetOrNull;
  param_1[0x32] = Vec3Cubic_DAT_00877790;
  param_1[0x33] = Vec3Cubic_DAT_008777d0;
  param_1[0x34] = Vec3Barycentric_w1_w2;
  param_1[0x35] = Vec4Cubic_DAT_00877790;
  param_1[0x36] = Vec4Cubic_DAT_008777d0;
  param_1[0x37] = Vec4Barycentric_w1_w2;
  param_1[0x12] = Vec2Cubic_DAT_00877790;
  param_1[0x30] = Vec2Cubic_DAT_008777d0;
  param_1[0x31] = Vec2Barycentric_w1_w2;
  param_1[0xb] = Mat4DetFloat10_Align16;
  param_1[0x1c] = Mat4OuterNormB_DAT_00877b00;
  param_1[0xe] = PlaneFrom3Pts_WXor_DAT_00877a40;
  param_1[0x1d] = QuatToMat16_Add_DAT_00877aa0;
  param_1[0x3b] = Half16ToFloat32_WordEqMask8_ReturnDest;
  param_1[0x3c] = Vec2TransformArray_Splat4_Gt10_Slot0;
  param_1[0x3d] = Vec2TransformCoordArray_Splat4_Rcp_Gt10_Slot9;
  param_1[0x3e] = Vec2TransformNormalArray_Splat4_Gt10_Slot5;
  param_1[0x3f] = Vec3TransformArray_Splat4_Gt10_D3DXVec3Transform;
  param_1[0x40] = Vec3Array_TransformCoord_Splat16_RcpW;
  param_1[0x41] = Vec3Array_MulMat3_Splat16_TailVec3Mul;
  param_1[0x42] = Vec4Array_MulMat4_Splat16_TailVec4Mul;
  param_1[0x45] = Vec4Array_MulMat4_Splat16_TailVec4Mul;
  param_1[0x47] = TriBezierCubic_DAT_008778b0;
  return;
}

