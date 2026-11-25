
void crt_CxxFindHandler(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 char param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_18 = local_18 & 0xffffff00;
  local_14 = *(int *)(param_2 + 8);
  if ((local_14 < -1) || (*(int *)(param_5 + 4) <= local_14)) {
    crt_inconsistency();
  }
  if (*param_1 == -0x1f928c9d) {
    if (((param_1[4] == 3) && (param_1[5] == 0x19930520)) && (param_1[7] == 0)) {
      iVar2 = Crt_GetOrAllocPerThreadData();
      if (*(int *)(iVar2 + 0x6c) == 0) {
        return;
      }
      iVar2 = Crt_GetOrAllocPerThreadData();
      param_1 = *(int **)(iVar2 + 0x6c);
      iVar2 = Crt_GetOrAllocPerThreadData();
      param_3 = *(undefined4 *)(iVar2 + 0x70);
      local_18 = CONCAT31(local_18._1_3_,1);
      iVar2 = IsBadReadPtr_ReturnsTrueWhenReadable(param_1,1);
      if (iVar2 == 0) {
        crt_inconsistency();
      }
      if (*param_1 != -0x1f928c9d) goto LAB_00746d7f;
      if (((param_1[4] == 3) && (param_1[5] == 0x19930520)) && (param_1[7] == 0)) {
        crt_inconsistency();
      }
    }
    iVar2 = local_14;
    if (((*param_1 == -0x1f928c9d) && (param_1[4] == 3)) && (param_1[5] == 0x19930520)) {
      piVar3 = (int *)Crt_GetRangeOfTrysToCheck(param_5,param_7,local_14,&local_8,&local_1c);
      do {
        if (local_1c <= local_8) {
          if (param_6 == '\0') {
            return;
          }
          crt_DestructExceptionObject(param_1,1);
          return;
        }
        if ((*piVar3 <= iVar2) && (iVar2 <= piVar3[1])) {
          iVar1 = piVar3[4];
          for (local_10 = piVar3[3]; iVar2 = local_14, 0 < local_10; local_10 = local_10 + -1) {
            piVar4 = *(int **)(param_1[7] + 0xc);
            for (local_c = *piVar4; 0 < local_c; local_c = local_c + -1) {
              piVar4 = piVar4 + 1;
              iVar2 = crt_EH_TypeMatch(iVar1,*piVar4,param_1[7]);
              if (iVar2 != 0) {
                crt_CxxCatchIt(param_1,param_2,param_3,param_4,param_5,iVar1,*piVar4,piVar3,param_7,
                             param_8,local_18);
                iVar2 = local_14;
                goto LAB_00746d5f;
              }
            }
            iVar1 = iVar1 + 0x10;
          }
        }
LAB_00746d5f:
        local_8 = local_8 + 1;
        piVar3 = piVar3 + 5;
      } while( true );
    }
  }
LAB_00746d7f:
  if (param_6 == '\0') {
    crt_CxxFindForeignException(param_1,param_2,param_3,param_4,param_5,local_14,param_7,param_8);
    return;
  }
  crt_terminate();
  return;
}

