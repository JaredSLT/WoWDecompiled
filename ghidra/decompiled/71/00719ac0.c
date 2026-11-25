
undefined4 BlendBoneWeights_IfVfuncA8_LoadDeclRow10(int param_1)

{
  int iVar1;
  
  thunk_GxPoolSlot_ResizeStoreDims(*(undefined2 *)(param_1 + 6));
  iVar1 = CGxDevice_CallVfuncA8();
  if (iVar1 == 0) {
    return 0;
  }
  BlendBoneWeights_WriteParam3_8_and_9(iVar1);
  CGxDevice_VtableAcThenSetByte1c();
  CGxDevice_LoadDeclRow10();
  return 1;
}

