
undefined4 __fastcall Cursor_LoadBlp32Mode29(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int local_c;
  int local_8;
  
  if (DAT_00be2c2c == 0x29) {
    iVar1 = SStr_CmpNI(&DAT_00be2c70,param_1,0x7fffffff);
    if (iVar1 == 0) {
      return 1;
    }
  }
  uVar3 = 0;
  iVar1 = Texture_OpenForcedBlp(1);
  if (iVar1 != 0) {
    iVar1 = TextureGetMips_WaitField120();
    if (iVar1 != 0) {
      TextureGetDimensions_Wait144(&local_c,1);
      if ((local_8 == 0x20) && (local_c == 0x20)) {
        DAT_00be2c2c = 0x29;
        puVar2 = (undefined4 *)TextureGetMips_WaitField120();
        puVar2 = (undefined4 *)*puVar2;
        puVar4 = &DAT_00c0bd80;
        for (iVar1 = 0x400; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar4 = puVar4 + 1;
        }
        CGxDevice_BlitPalette4k();
        SStr_CopyCapped(&DAT_00be2c70,param_1,0x104);
        uVar3 = 1;
      }
    }
    Fastcall_ReleaseAndDeleteAtZero();
  }
  return uVar3;
}

