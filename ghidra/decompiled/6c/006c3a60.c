
void __fastcall M2_BindMOHDThroughMCVPSpans(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x1c0) + 0xc;
  iVar1 = AddEightToPointedInt(&local_8,0x4d4f4844);
  *(int *)(param_1 + 0x120) = local_8;
  local_8 = local_8 + *(int *)(iVar1 + 4);
  iVar1 = AddEightToPointedInt(&local_8,0x4d4f5458);
  *(int *)(param_1 + 0x124) = local_8;
  *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(iVar1 + 4);
  local_8 = local_8 + *(int *)(iVar1 + 4);
  iVar1 = AddEightToPointedInt(&local_8,0x4d4f4d54);
  *(int *)(param_1 + 0x1d8) = local_8;
  *(uint *)(param_1 + 0x1dc) = *(uint *)(iVar1 + 4) >> 6;
  local_8 = local_8 + *(int *)(iVar1 + 4);
  iVar1 = AddEightToPointedInt(&local_8,0x4d4f474e);
  *(int *)(param_1 + 0x128) = local_8;
  *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(iVar1 + 4);
  local_8 = local_8 + *(int *)(iVar1 + 4);
  iVar1 = AddEightToPointedInt(&local_8,0x4d4f4749);
  *(int *)(param_1 + 0x130) = local_8;
  *(uint *)(param_1 + 0x168) = *(uint *)(iVar1 + 4) >> 5;
  local_8 = local_8 + *(int *)(iVar1 + 4);
  iVar1 = AddEightToPointedInt(&local_8,0x4d4f5342);
  *(int *)(param_1 + 300) = local_8;
  local_8 = local_8 + *(int *)(iVar1 + 4);
  iVar1 = AddEightToPointedInt(&local_8,0x4d4f5056);
  *(int *)(param_1 + 0x134) = local_8;
  *(uint *)(param_1 + 0x16c) = *(uint *)(iVar1 + 4) / 0xc;
  local_8 = local_8 + *(int *)(iVar1 + 4);
  iVar1 = AddEightToPointedInt(&local_8,0x4d4f5054);
  *(int *)(param_1 + 0x138) = local_8;
  *(uint *)(param_1 + 0x170) = *(uint *)(iVar1 + 4) / 0x14;
  local_8 = local_8 + *(int *)(iVar1 + 4);
  iVar1 = AddEightToPointedInt(&local_8,0x4d4f5052);
  *(int *)(param_1 + 0x13c) = local_8;
  *(uint *)(param_1 + 0x174) = *(uint *)(iVar1 + 4) >> 3;
  local_8 = local_8 + *(int *)(iVar1 + 4);
  iVar1 = AddEightToPointedInt(&local_8,0x4d4f5656);
  *(int *)(param_1 + 0x140) = local_8;
  *(uint *)(param_1 + 0x178) = *(uint *)(iVar1 + 4) / 0xc;
  local_8 = local_8 + *(int *)(iVar1 + 4);
  iVar1 = AddEightToPointedInt(&local_8,0x4d4f5642);
  *(int *)(param_1 + 0x144) = local_8;
  *(uint *)(param_1 + 0x17c) = *(uint *)(iVar1 + 4) >> 2;
  local_8 = local_8 + *(int *)(iVar1 + 4);
  iVar1 = AddEightToPointedInt(&local_8,0x4d4f4c54);
  *(int *)(param_1 + 0x148) = local_8;
  *(uint *)(param_1 + 0x180) = *(uint *)(iVar1 + 4) / 0x30;
  local_8 = local_8 + *(int *)(iVar1 + 4);
  iVar1 = AddEightToPointedInt(&local_8,0x4d4f4453);
  *(int *)(param_1 + 0x14c) = local_8;
  *(uint *)(param_1 + 0x184) = *(uint *)(iVar1 + 4) >> 5;
  local_8 = local_8 + *(int *)(iVar1 + 4);
  iVar1 = AddEightToPointedInt(&local_8,0x4d4f444e);
  *(int *)(param_1 + 0x150) = local_8;
  *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(iVar1 + 4);
  local_8 = local_8 + *(int *)(iVar1 + 4);
  iVar1 = AddEightToPointedInt(&local_8,0x4d4f4444);
  *(int *)(param_1 + 0x154) = local_8;
  *(uint *)(param_1 + 0x18c) = *(uint *)(iVar1 + 4) / 0x28;
  local_8 = local_8 + *(int *)(iVar1 + 4);
  iVar1 = AddEightToPointedInt(&local_8,0x4d464f47);
  *(int *)(param_1 + 0x158) = local_8;
  *(uint *)(param_1 + 400) = *(uint *)(iVar1 + 4) / 0x30;
  local_8 = local_8 + *(int *)(iVar1 + 4);
  iVar1 = ReturnMatchingRecordOrNull_End_1c0(&local_8,0x4d435650);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x15c) = local_8;
    *(uint *)(param_1 + 0x194) = *(uint *)(iVar1 + 4) >> 4;
  }
  return;
}

