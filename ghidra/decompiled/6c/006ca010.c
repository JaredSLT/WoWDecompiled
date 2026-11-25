
uint * __thiscall WardenClient_CopyByteRecord(uint *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (param_3 == (undefined4 *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  *param_1 = param_2;
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(param_2,s_E__build_buildWoW_WoW_Source_Gam_0086f074,0xd4,0);
  param_1[1] = (uint)puVar1;
  for (uVar2 = param_2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar1 = *param_3;
    param_3 = param_3 + 1;
    puVar1 = puVar1 + 1;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    *(undefined1 *)puVar1 = *(undefined1 *)param_3;
    param_3 = (undefined4 *)((int)param_3 + 1);
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  return param_1;
}

