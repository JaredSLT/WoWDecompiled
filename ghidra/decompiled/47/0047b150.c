
undefined4 __fastcall Texture_CopyInfoAfterOpenOrHalve(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc4) == 0) {
    if (*(int *)(param_1 + 0x18) == 0) {
      Texture_OpenForcedThenRewrite();
    }
    if ((*(int *)(param_1 + 0xc4) == 0) && (*(int *)(param_1 + 0x1c) == 0)) {
      iVar2 = TextureGetInfo_WaitSixFields(param_1 + 0x20,&param_3,param_1 + 0x24,param_1 + 0x2c,param_1 + 0x30,
                           param_3);
      if (iVar2 == 0) {
        return 0;
      }
      uVar1 = CountHalvesUntilBothUnit();
      *(undefined4 *)(param_1 + 0x28) = uVar1;
    }
  }
  puVar3 = (undefined4 *)(param_1 + 0x1c);
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_2 = *puVar3;
    puVar3 = puVar3 + 1;
    param_2 = param_2 + 1;
  }
  return 1;
}

