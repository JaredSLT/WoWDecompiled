
bool __thiscall
CGxDeviceD3d_StretchTexRectOrFalse(int param_1,int *param_2,int *param_3,int *param_4,int *param_5,undefined4 param_6,
            int param_7)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar2 = param_2;
  if (*(int *)(param_1 + 0xf2c) == 0) {
    return false;
  }
  if ((*(char *)((int)param_2 + 1) != '\0') || (param_2[0x12] == 0)) {
    CGxDeviceD3d_CreateTexViaVtbl5c(param_2);
  }
  if ((*(char *)((int)piVar2 + 1) == '\0') && (piVar2[0x12] != 0)) {
    CGxDevice_ReturnPtr1ec();
    local_20 = TheTruncateItCalls();
    local_24 = *param_4;
    local_20 = local_20 - param_4[1];
    local_1c = local_24 + *param_5;
    local_18 = local_20 + param_5[1];
    local_14 = *param_3;
    local_10 = param_3[1];
    local_c = local_14 + *param_5;
    piVar1 = (int *)piVar2[0x12];
    local_8 = local_10 + param_5[1];
    if (piVar2[0xc] == 1) {
      iVar3 = (**(code **)(*piVar1 + 0x48))(piVar1,*(undefined4 *)(&DAT_0080a124 + param_7 * 4));
    }
    else {
      iVar3 = (**(code **)(*piVar1 + 0x48))(piVar1,param_6,&param_2);
    }
    if (-1 < iVar3) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x38a8) + 0x88))
                        (*(int **)(param_1 + 0x38a8),*(undefined4 *)(param_1 + 0x3a4c),&local_24,
                         param_2,&local_14,0);
      (**(code **)(*param_2 + 8))(param_2);
    }
    return -1 < iVar3;
  }
  return false;
}

