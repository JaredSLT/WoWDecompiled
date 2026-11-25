
void __thiscall
AaBsp_Build(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            uint param_5)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  param_1[5] = param_4;
  param_1[6] = param_5;
  param_1[0x12] = 1;
  param_1[7] = param_2;
  param_1[8] = param_3;
  puVar2 = (undefined4 *)Aabb6_MinMaxOfVec3Span(param_3);
  iVar4 = param_1[1];
  puVar7 = param_1 + 0x13;
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar7 = puVar7 + 1;
  }
  if (iVar4 == 0) {
    uVar3 = SMem3_AllocThenZeroIfFlag8(0x100000,s_E__build_buildWoW_WoW_Common_AaB_0086a57c,0x9a,0);
    param_1[1] = uVar3;
  }
  param_1[9] = 0x10000;
  param_1[10] = 0;
  param_1[3] = 0;
  if (param_1[2] == 0) {
    uVar3 = SMem3_AllocThenZeroIfFlag8(0x80000,s_E__build_buildWoW_WoW_Common_AaB_0086a57c,0xa2,0);
    param_1[2] = uVar3;
  }
  param_1[0xb] = 0x40000;
  param_1[0xc] = 0;
  param_1[4] = 0;
  if (param_1[0xd] == 0) {
    uVar3 = SMem3_AllocThenZeroIfFlag8(0x400000,s_E__build_buildWoW_WoW_Common_AaB_0086a57c,0xaa,0);
    param_1[0xd] = uVar3;
  }
  param_1[0xf] = 0;
  param_5 = param_5 / 3;
  param_1[0xe] = 0x200000;
  iVar4 = AaBsp_ReserveU16Span(param_5);
  uVar1 = 0;
  if (param_5 != 0) {
    uVar6 = 0;
    do {
      *(ushort *)(iVar4 + uVar6 * 2) = uVar1;
      uVar1 = uVar1 + 1;
      uVar6 = (uint)uVar1;
    } while (uVar6 < param_5);
  }
  if ((code *)param_1[0x19] != (code *)0x0) {
    (*(code *)param_1[0x19])(param_5);
  }
  AaBsp_BuildNode(iVar4,param_5);
  AaBsp_RewindU16Count(param_5);
  *param_1 = param_1[1];
  param_1[0x11] = (uint)param_1[0x11] / (uint)param_1[3];
  return;
}

