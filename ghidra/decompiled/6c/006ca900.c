
void WardenClient_SaveScratch(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if (DAT_00ce8980 != (undefined4 *)0x0) {
    SMem3_FreeLockedAlways1(DAT_00ce8980,s_E__build_buildWoW_WoW_Source_Gam_0086f074,0x2b9,0);
  }
  DAT_00ce8980 = (undefined4 *)
                 SMem3_AllocThenZeroIfFlag8(param_2,s_E__build_buildWoW_WoW_Source_Gam_0086f074,0x2ba,0);
  DAT_00ce8984 = param_2;
  puVar2 = DAT_00ce8980;
  for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    *(undefined1 *)puVar2 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  return;
}

