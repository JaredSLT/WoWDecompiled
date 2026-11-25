
undefined4 * FrameScript_SliceBackdropToZeroKey(undefined4 *param_1,short param_2,short param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 uStack0000000b;
  undefined **local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = FrameScript_BackdropDword1c();
  if (iVar2 != 0) {
    uVar3 = SStr_Len(iVar2);
    if (0xfffe < uVar3) {
      SErr_SetCachedError(0x57);
      param_1[1] = 0;
      param_1[2] = 0;
      *param_1 = &PTR_FUN_00801324;
      ZeroKey_AssignOrEmptyRep(0);
      return param_1;
    }
    if (uVar3 != 0) {
      sVar1 = (short)uVar3;
      if (param_2 <= sVar1) {
        if (sVar1 <= param_3) {
          param_3 = sVar1;
        }
        uStack0000000b = *(undefined1 *)(param_3 + iVar2);
        puVar4 = (undefined1 *)(param_3 + iVar2);
        *puVar4 = 0;
        local_c = 0;
        local_8 = 0;
        local_10 = &PTR_FUN_00801324;
        ZeroKey_AssignOrEmptyRep(param_2 + iVar2);
        *puVar4 = uStack0000000b;
        param_1[1] = 0;
        param_1[2] = 0;
        *param_1 = &PTR_FUN_00801324;
        Field8_AddRefThenVcall8Swap(&local_10);
        Field8_ReleaseThenSwapVtable();
        return param_1;
      }
    }
  }
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00801324;
  Field8_AddRefThenVcall8Swap(&DAT_00883e98);
  return param_1;
}

