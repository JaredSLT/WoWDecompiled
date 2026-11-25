
undefined4 __fastcall
CGxDevice_AllocTexB8OrErr57(uint param_1,uint param_2,int param_3,uint param_4,undefined4 param_5,int param_6,
            undefined4 *param_7)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_7 = 0;
  iVar1 = thunk_CGxDevice_ReturnPtr23c();
  if (param_1 <= *(uint *)(iVar1 + 0x60)) {
    iVar1 = thunk_CGxDevice_ReturnPtr23c();
    if ((((param_2 <= *(uint *)(iVar1 + 0x60)) && ((param_1 & param_1 - 1) == 0)) &&
        ((param_2 & param_2 - 1) == 0)) && (param_3 < 10)) {
      if ((param_4 & 0x40) != 0) {
        iVar1 = thunk_CGxDevice_ReturnPtr23c();
        if ((*(int *)(iVar1 + 0x28) == 0) || ((4 < param_3 && (param_3 < 8)))) goto LAB_0058aab5;
      }
      if (((byte)param_4 & 7) == 5) {
        iVar1 = thunk_CGxDevice_ReturnPtr23c();
        if (*(int *)(iVar1 + 0xa8) == 0) goto LAB_0058aab5;
      }
      if (((param_6 != 0) && (7 < param_1)) && (7 < param_2)) {
        uVar2 = (**(code **)(*DAT_00c0ed38 + 0xb8))
                          (param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        return uVar2;
      }
    }
  }
LAB_0058aab5:
  SErr_SetCachedError(0x57);
  return 0;
}

