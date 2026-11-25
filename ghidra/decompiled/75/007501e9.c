
void Cpuid_InstallAuthenticAMDProcs(undefined4 *param_1)

{
  byte bVar1;
  byte extraout_AH;
  
  bVar1 = Cpuid_AuthenticAMDFeatureMask();
  if (((bVar1 & 0x20) != 0) && ((char)bVar1 < '\0')) {
    *param_1 = SseVec2_AffineMat_Store2;
    param_1[1] = SseVec3_AffineMat34_Store2;
    param_1[2] = SseVec4_LinearMat44_Store2;
    param_1[3] = D3DXMatrixMultiply;
    param_1[5] = SseVec2_LinearMat_Store1;
    param_1[6] = SseVec3_LinearMat34_StoreLowZ;
    param_1[7] = SseVec3_NormalizeRsqrt_008189a8;
    param_1[8] = Vec2Normalize_mask_008189a8;
    param_1[9] = SseVec2_ProjectiveDivW_Store1;
    param_1[10] = thunk_SseVec3_ProjectiveDivW_StoreLowZ;
    param_1[0xb] = D3DXMatrixDeterminant;
    param_1[0xd] = PlaneFromPointNormal_xor_DAT_008189b0;
    param_1[0xe] = VecPerpNormalize_xor_DAT_008189b8;
    param_1[0xf] = SseVec3_ProjectMulMats_ThenViewportMap;
    param_1[0x10] = SseVec3_UnprojectViewport_InvertOrZero;
    param_1[0x11] = Vec4MixCross_xor_DAT_008189b8;
    param_1[0x12] = SseVec2_CubicHermite_DAT_008189c0;
    param_1[0x13] = Mat44_InvertOrZero_ExitMedia_ReturnDest;
    param_1[0x14] = D3DXQuaternionMultiply_DAT_00818950;
    param_1[0x15] = D3DXVec4Normalize_DAT_008189a8;
    param_1[0x16] = Vec3Normalize_mask_DAT_00818988;
    param_1[0x17] = Vec3LineParam_ret0_DAT_00818928;
    param_1[0x18] = CopyVec3_OrPackedReduceMul_00818940;
    param_1[0x19] = D3DXQuaternionRotationMatrix_Mask10000;
    param_1[0x1a] = Quat4_FromTwoScaledAngles_Poly_Sign_008189b8;
    param_1[0x1b] = D3DXMatrixTranslation_DAT_00818a00;
    param_1[0x1c] = Mat44_OuterNormalized_AddDot_Xor_00818a08;
    param_1[0x1d] = Mat44_FromUnitVec_Mul_00818a10_Add_00818a00;
    param_1[0x1e] = Quat_AxisAngle_NormalizeRsqrt_PolyScale;
    param_1[0x1f] = Mat44_SinCosPoly_PlaceRow14_Xor_008189b0;
    param_1[0x20] = Mat44_SinCosPoly_Mask00818988_XorLane1;
    param_1[0x21] = Mat44_SinCosPoly_Lane0_XorLane2_008189b0;
    param_1[0x22] = D3DXMatrixScaling_DAT_008189f8;
    param_1[0x23] = Vec4Transform_pair7;
    param_1[0x24] = QuatSlerp_Atan2_mm0_DAT_00818a20;
    param_1[0x25] = QuatBarycentric_Slerp_Sum_Recip;
    param_1[0x26] = D3DXMatrixTranspose;
    param_1[0x27] = D3DXMatrixRotationQuaternion_DAT_00818938;
    param_1[0x28] = D3DXMatrixTransformation_DAT_00818928;
    param_1[0x29] = Mat44_TwoAngles_Poly_DoubleSub1_Sign00818958;
    param_1[0x2a] = D3DXMatrixAffineTransformation_DAT_00818918;
    param_1[0x2b] = Mat44_UnitAxis_Poly_Sub1_00818938;
    param_1[0x2c] = QuatSquad_Slerp_T_Times_OneMinusT_DAT_00818940;
    param_1[0x2d] = D3DXQuaternionInverse_DAT_00818a08;
    param_1[0x37] = Vec4AddScaledDeltas_param5_param6;
    param_1[0x34] = SseVec3_TwoWeightBlend_StoreLowZ;
    param_1[0x31] = SseVec2_TwoWeightBlend_Store1;
    param_1[0x2f] = SseVec2_NormalizeRsqrt_008189a8;
    param_1[0x35] = Vec4Cubic_DAT_008189d0;
    param_1[0x32] = SseVec3_CubicHermite_DAT_008189d0;
    param_1[0x38] = QuatLn_Scale_PackedReduce_DAT_008189c0;
    param_1[0x39] = Vec3_RsqrtLen_ScaleIfPolyGe_00818970;
    param_1[0x36] = Vec4CubicScale_DAT_008189a0;
    param_1[0x30] = SseVec2_Catmull_DAT_008189a0;
    param_1[0x33] = SseVec3_Catmull_DAT_008189a0;
    param_1[4] = SseMat44_ProductAliasSafe_Store8;
    param_1[0x2e] = QuatSquadSetup_ExpPoly_DAT_00818dd0;
    param_1[0x3b] = UnpackHalf4_ToFloat32_Bias70Tail;
    param_1[0x3a] = PackFloat32x4_ToHalf_SaturateTail;
    if (((extraout_AH & 1) != 0) && ((extraout_AH & 2) != 0)) {
      param_1[0x10] = SseVec3_UnprojectViewport_InvertOrSkip;
      param_1[0x13] = SseMat44_InvertOrSkip_DAT_00818928;
      param_1[0x27] = D3DXMatrixRotationQuaternion_PosNeg_DAT_00818938;
      param_1[0x28] = SseMat44_FillOrDiag_DAT_00818918;
      param_1[0x19] = D3DXQuaternionRotationMatrix_Shift27;
    }
  }
  if ((bVar1 & 0x40) != 0) {
    param_1[0x3f] = D3DXVec3TransformArray;
    param_1[0x40] = Vec3TransformCoordArray_Rcpps_DAT_00877b80;
    param_1[0x41] = Vec3Array_LinearMat34_StoreXYZ_TailLowZ;
    param_1[0x3c] = Vec2Array_AffineMat44_Store4_TailStore2;
    param_1[0x3d] = Vec2Array_ProjectiveDivW_Rcpps_TailStore1;
    param_1[0x3e] = Vec2Array_Linear22_Store2_TailLinearMat;
    param_1[0x42] = D3DXVec4TransformArray_Elem15;
    param_1[0x45] = D3DXVec4TransformArray;
  }
  return;
}

