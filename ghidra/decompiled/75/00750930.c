
void D3DXPSGP_FillSlots0To7And23(undefined4 *param_1)

{
  *param_1 = Vec2_AffineMat4_StoreTransPlusRow1PlusRow0;
  param_1[1] = Vec3_AffineMat4_StoreTransPlusRows;
  param_1[2] = Vec4_MulMat4Rows_StoreFour;
  param_1[3] = Mat4_MulIntoRowsOrStrideIfDestIsRight;
  param_1[4] = Mat4_MulStride4ViaTempIfAliased;
  param_1[5] = Vec2_MulUpper2x2_StoreTwo;
  param_1[6] = Vec3_MulMat3Rows_StoreThree;
  param_1[7] = Vec3_NormalizeOrStoreZero_Table00876750;
  param_1[0x23] = Vec4_MulMat4Rows_StoreFour;
  return;
}

