
undefined4 __fastcall Span_ExpandType6TokenTriples(int *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int local_1b0 [96];
  undefined4 local_30 [4];
  int local_20;
  byte local_1c;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  piVar1 = param_3;
  iVar2 = param_2[2];
  puVar4 = param_2;
  puVar6 = local_30;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  local_30[2] = 2;
  if (iVar2 == 6) {
    local_30[2] = 3;
  }
  local_10 = param_2;
  Span_CollectType3TokenTriples(0x20,&local_8);
  if (-1 < local_8) {
    iVar2 = local_8;
    if (0x20 < local_8) {
      iVar2 = 0x20;
    }
    local_8 = *param_1;
    local_c = param_1[2];
    *(char *)(local_10[7] + *param_3) = (char)iVar2;
    piVar5 = local_1b0;
    param_3 = (int *)iVar2;
    if (0 < iVar2) {
      do {
        iVar2 = piVar5[1];
        *param_1 = *piVar5;
        param_1[2] = iVar2;
        Span_StoreTypedTokenByWidth(piVar1,param_4,0);
        piVar5 = piVar5 + 3;
        param_3 = (int *)((int)param_3 + -1);
        local_20 = local_20 + (uint)local_1c;
      } while (param_3 != (int *)0x0);
    }
    param_1[2] = local_c;
    *param_1 = local_8;
    return 0;
  }
  return 3;
}

