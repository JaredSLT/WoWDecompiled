
int __fastcall FT_af_AllocMetricsInitOrCopy(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *local_8;
  
  iVar1 = FT_Mem_AllocZero(&local_8);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0xc) = param_2;
    *(int **)(param_1 + 0x10) = local_8;
    if (param_3 == (int *)0x0) {
      FT_af_latin_metrics_init();
    }
    else {
      piVar3 = local_8;
      for (iVar2 = 0x24; piVar3 = piVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar3 = *param_3;
        param_3 = param_3 + 1;
      }
    }
    *(int **)(param_2 + 0x74) = local_8;
    *(code **)(param_2 + 0x78) = thunk_FT_Mem_FreeAndClear_OneArg24;
    *local_8 = param_2;
  }
  return iVar1;
}

