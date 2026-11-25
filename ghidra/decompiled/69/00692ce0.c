
void __thiscall AaBsp_CopyNodes(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar1 = param_2;
  iVar3 = *(int *)(param_2 + 0xc);
  param_1[3] = iVar3;
  uVar2 = SMem3_AllocThenZeroIfFlag8(iVar3 << 4,s_E__build_buildWoW_WoW_Common_AaB_0086a57c,99,0);
  param_1[1] = uVar2;
  *param_1 = uVar2;
  param_2 = 0;
  if (param_1[3] != 0) {
    iVar3 = 0;
    do {
      puVar5 = (undefined4 *)(*(int *)(iVar1 + 4) + iVar3);
      puVar6 = (undefined4 *)(param_1[1] + iVar3);
      *puVar6 = *puVar5;
      puVar6[1] = puVar5[1];
      puVar6[2] = puVar5[2];
      puVar6[3] = puVar5[3];
      param_2 = param_2 + 1;
      iVar3 = iVar3 + 0x10;
    } while (param_2 < (uint)param_1[3]);
  }
  iVar3 = *(int *)(iVar1 + 0x10);
  param_1[4] = iVar3;
  uVar2 = SMem3_AllocThenZeroIfFlag8(iVar3 * 2,s_E__build_buildWoW_WoW_Common_AaB_0086a57c,0x6b,0);
  param_1[2] = uVar2;
  uVar4 = 0;
  if (param_1[4] != 0) {
    do {
      *(undefined2 *)(param_1[2] + uVar4 * 2) = *(undefined2 *)(*(int *)(iVar1 + 8) + uVar4 * 2);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[4]);
  }
  puVar5 = (undefined4 *)(iVar1 + 0x4c);
  puVar6 = param_1 + 0x13;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  return;
}

