
void __fastcall luaK_addk(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  piVar2 = (int *)luaH_get_ByKeyType();
  if (*piVar2 == 3) {
    TheTruncateItCalls();
    return;
  }
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0x28) < param_1[10] + 1) {
    uVar3 = luaM_growaux(iVar1 + 0x28,0x10,0x3ffff,s_constant_table_overflow_00871dec);
    *(undefined4 *)(iVar1 + 8) = uVar3;
  }
  puVar4 = (undefined4 *)(*(int *)(iVar1 + 8) + param_1[10] * 0x10);
  *puVar4 = *param_3;
  puVar4[1] = param_3[1];
  puVar4[2] = param_3[2];
  puVar4[3] = param_3[3];
  if ((param_3[1] != 0) && (DAT_00ceeac4 != 0)) {
    DAT_00ceeac0 = param_3[1];
  }
  puVar4 = (undefined4 *)luaV_settable_tableindexisnil(param_2);
  *puVar4 = 3;
  puVar4[1] = DAT_00ceeac0;
  *(double *)(puVar4 + 2) = (double)param_1[10];
  param_1[10] = param_1[10] + 1;
  return;
}

