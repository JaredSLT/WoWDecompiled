
void __fastcall Mat4_NegCamOffsetThenNdcCorners(undefined4 param_1)

{
  float local_10;
  float local_c;
  float local_8;
  
  thunk_CGxDevice_CopyMatrixAtIndex1ac0();
  thunk_CGxDevice_CopyMatrixF50();
  local_10 = -DAT_00c7cf20;
  local_c = -DAT_00c7cf24;
  local_8 = -DAT_00c7cf28;
  Mat44_AddTransformedOffset(&local_10);
  Mat4_StoreEightNdcCorners(param_1);
  return;
}

