
undefined4 __fastcall
CGxDevice_AllocTexB4OrErr57(int param_1,uint param_2,uint param_3,undefined4 param_4,int param_5,int param_6,
            uint param_7,undefined4 param_8,int param_9,undefined4 *param_10)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  *param_10 = 0;
  if (param_1 < 4) {
    iVar1 = thunk_CGxDevice_ReturnPtr23c();
    if (((*(int *)(iVar1 + 0x50 + param_1 * 4) == 1) && (7 < param_2)) && (7 < param_3)) {
      iVar1 = thunk_CGxDevice_ReturnPtr23c();
      if (param_2 <= *(uint *)(iVar1 + 0x60 + param_1 * 4)) {
        iVar1 = thunk_CGxDevice_ReturnPtr23c();
        if (param_3 <= *(uint *)(iVar1 + 0x60 + param_1 * 4)) {
          if (param_1 == 2) {
            bVar3 = 1 < ((byte)param_7 & 7);
          }
          else {
            if ((param_2 - 1 & param_2) != 0) goto LAB_0058abed;
            bVar3 = (param_3 - 1 & param_3) != 0;
          }
          if ((!bVar3) && (param_5 < 10)) {
            if ((param_7 & 0x40) != 0) {
              iVar1 = thunk_CGxDevice_ReturnPtr23c();
              if ((*(int *)(iVar1 + 0x28) == 0) || ((4 < param_5 && (param_5 < 8))))
              goto LAB_0058abed;
            }
            if (((byte)param_7 & 7) == 5) {
              iVar1 = thunk_CGxDevice_ReturnPtr23c();
              if (*(int *)(iVar1 + 0xa8) == 0) goto LAB_0058abed;
            }
            if ((param_6 < 10) && (param_9 != 0)) {
              uVar2 = (**(code **)(*DAT_00c0ed38 + 0xb4))
                                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 param_9,param_10);
              return uVar2;
            }
          }
        }
      }
    }
  }
LAB_0058abed:
  SErr_SetCachedError(0x57);
  return 0;
}

