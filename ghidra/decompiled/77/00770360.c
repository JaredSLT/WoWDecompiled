
undefined4 __fastcall CSimpleFrame_SetSolidTextureCC(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = Texture_GetOrCreateSolid();
  if (*(int *)(param_1 + 0xcc) != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  *(undefined4 *)(param_1 + 0xcc) = uVar1;
  CSimpleFrame_OrLayerBitIfC8();
  return 1;
}

