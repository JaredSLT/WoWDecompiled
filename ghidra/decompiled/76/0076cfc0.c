
undefined4 __fastcall CSimpleModel_EnsureM2Scene(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x314) == 0) {
    uVar1 = M2Cache_CreateScene();
    *(undefined4 *)(param_1 + 0x314) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x314);
}

