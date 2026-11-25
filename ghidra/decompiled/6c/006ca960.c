
undefined4 WardenClient_TakeScratch(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (DAT_00ce8980 == (undefined4 *)0x0) {
    return 0;
  }
  if (DAT_00ce8984 < *param_2) {
    *param_2 = DAT_00ce8984;
  }
  uVar2 = *param_2;
  puVar3 = DAT_00ce8980;
  for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = *puVar3;
    puVar3 = puVar3 + 1;
    param_1 = param_1 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)param_1 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  SMem3_FreeLockedAlways1(DAT_00ce8980,s_E__build_buildWoW_WoW_Source_Gam_0086f074,0x2cc,0);
  DAT_00ce8980 = (undefined4 *)0x0;
  DAT_00ce8984 = 0;
  return 1;
}

