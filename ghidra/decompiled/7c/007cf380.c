
int __fastcall FT_Stream_EnterFrame(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_1[5] != 0) {
    iVar1 = FT_Mem_AllocZero(param_1);
    if (iVar1 == 0) {
      uVar2 = (*(code *)param_1[5])(*param_1,param_2);
      if (uVar2 < param_2) {
        FT_Mem_FreeAndClear();
        iVar1 = 0x55;
      }
      param_1[8] = *param_1;
      param_1[9] = *param_1 + param_2;
      param_1[2] = param_1[2] + uVar2;
    }
    return iVar1;
  }
  uVar2 = param_1[2];
  if ((uVar2 < (uint)param_1[1]) && (uVar2 + param_2 <= (uint)param_1[1])) {
    param_1[8] = uVar2 + *param_1;
    param_1[9] = uVar2 + *param_1 + param_2;
    param_1[2] = uVar2 + param_2;
    return 0;
  }
  return 0x55;
}

