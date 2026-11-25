
int * __thiscall CDataStore_ReadUtf8ToUtf16(int *param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_2 == (undefined2 *)0x0) {
    if (param_3 != 0) {
      SErr_SetCachedError(0x57);
      return param_1;
    }
  }
  else if (param_3 != 0) {
    if ((uint)param_1[5] <= (uint)param_1[4]) {
      local_c = 0;
      local_8 = 1;
      while( true ) {
        uVar3 = param_1[5];
        if ((uint)param_1[4] < local_8 + uVar3) break;
        if ((uVar3 < (uint)param_1[2]) || ((uint)(param_1[3] + param_1[2]) < local_8 + uVar3)) {
          iVar2 = (**(code **)(*param_1 + 8))(uVar3,local_8,param_1 + 1,param_1 + 2,param_1 + 3);
          if (iVar2 == 0) {
            param_1[5] = param_1[4] + 1;
            goto LAB_004193e5;
          }
        }
        iVar1 = local_c;
        iVar2 = param_1[2];
        uVar3 = param_1[3] + iVar2;
        if ((uint)param_1[4] <= uVar3) {
          uVar3 = param_1[4];
        }
        local_8 = DecodeUtf8ToUtf16UntilNul((param_1[1] - iVar2) + param_1[5],uVar3 - param_1[5],&local_14,
                               &local_10);
        if (0 < local_8) {
          param_1[5] = param_1[4] + 1;
          goto LAB_004193e5;
        }
        param_1[5] = param_1[5] + local_10;
        if (local_8 == 0) goto LAB_004193e5;
        local_c = iVar1 + local_14;
        local_8 = -local_8;
      }
      param_1[5] = param_1[4] + 1;
    }
LAB_004193e5:
    if ((uint)param_1[4] < (uint)param_1[5]) {
      *param_2 = 0;
    }
  }
  return param_1;
}

