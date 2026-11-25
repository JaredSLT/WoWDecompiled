
undefined4 RaidInfo_ReadTargetUpdate(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int local_50 [17];
  undefined4 local_c;
  char local_5;
  
  piVar1 = param_2;
  TheByteReader(&local_5);
  if (local_5 != '\0') {
    piVar3 = &DAT_00b71368;
    piVar5 = local_50;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar5 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar5 = piVar5 + 1;
    }
    puVar6 = &DAT_00b71368;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    uVar4 = 0;
    do {
      if ((local_50[uVar4 * 2] != 0 || local_50[uVar4 * 2 + 1] != 0) &&
         (iVar2 = TheTypedLookup(local_50[uVar4 * 2],local_50[uVar4 * 2 + 1],0x85), iVar2 != 0)) {
        Unit_ApplyRaidIcon();
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 8);
  }
  iVar2 = (**(code **)(*piVar1 + 0x14))();
  while (iVar2 == 0) {
    TheByteReader((int)&param_2 + 3);
    TheEightByteReader(local_50 + 0x10);
    if (param_2._3_1_ < 8) {
      iVar2 = TheTypedLookup((&DAT_00b71368)[(uint)param_2._3_1_ * 2],
                             (&DAT_00b7136c)[(uint)param_2._3_1_ * 2],0x92);
      (&DAT_00b71368)[((uint)param_2 >> 0x18) * 2] = local_50[0x10];
      (&DAT_00b7136c)[((uint)param_2 >> 0x18) * 2] = local_c;
      if (iVar2 != 0) {
        Unit_ApplyRaidIcon();
      }
      iVar2 = TheTypedLookup(local_50[0x10],local_c,0x96);
      if (iVar2 != 0) {
        Unit_ApplyRaidIcon();
      }
    }
    iVar2 = (**(code **)(*piVar1 + 0x14))();
  }
  FrameScript_SignalEvent();
  return 1;
}

