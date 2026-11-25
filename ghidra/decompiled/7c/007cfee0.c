
int __fastcall FT_AllocThreeThenResetOnErr(int param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((param_4 != (undefined4 *)0x0) && (param_1 != 0)) {
    puVar2 = &DAT_0081e194;
    puVar3 = param_4;
    for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    iVar1 = FT_Mem_AllocZero(param_4 + 1);
    if (iVar1 == 0) {
      iVar1 = FT_Mem_AllocZero(param_4 + 2);
      if (iVar1 == 0) {
        iVar1 = FT_Mem_AllocZero(param_4 + 3);
        if (iVar1 == 0) {
          *(undefined2 *)param_4 = param_3;
          param_4[4] = param_4[4] | 1;
          *(undefined2 *)((int)param_4 + 2) = param_2;
          return 0;
        }
      }
    }
    param_4[4] = param_4[4] | 1;
    FT_ResetFiveDwordsOrErr6();
    return iVar1;
  }
  return 6;
}

