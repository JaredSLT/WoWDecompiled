
void __fastcall FT_af_CloneMetricsBlock90(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  iVar1 = FT_Mem_AllocZero(&local_8);
  if (iVar1 == 0) {
    if (*(int *)(param_2 + 0x74) == 0) {
      iVar1 = FT_af_AllocMetricsInitOrCopy(0);
      if (iVar1 != 0) goto LAB_007e4bce;
    }
    puVar2 = *(undefined4 **)(param_2 + 0x74);
    puVar3 = local_8;
    for (iVar1 = 0x24; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar3 = puVar3 + 1;
    }
    *param_3 = local_8;
    *param_4 = 0x90;
    return;
  }
LAB_007e4bce:
  FT_Mem_FreeAndClear();
  *param_3 = 0;
  *param_4 = 0;
  return;
}

