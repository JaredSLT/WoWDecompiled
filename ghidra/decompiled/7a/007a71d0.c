
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall W32Joystick_StoreAxisBiasScale(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 local_1e0 [9];
  int local_1bc;
  int local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  uint local_180;
  int local_4c [6];
  int local_34 [11];
  int local_8;
  
  local_34[10] = param_1;
  local_34[6] = 1;
  local_34[7] = 2;
  local_34[8] = 4;
  local_34[9] = 8;
  if ((DAT_00cf5630 == 0) && (iVar1 = W32Joystick_EnumerateIfEmpty(), iVar1 == 0)) {
    return -1;
  }
  puVar4 = (undefined4 *)(param_1 * 0x1c8 + 0x34 + DAT_00cf5634);
  puVar6 = local_1e0;
  for (iVar1 = 0x65; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  local_4c[0] = local_1bc;
  local_34[0] = local_1b8;
  local_4c[1] = local_1b4;
  local_34[1] = local_1b0;
  local_4c[2] = local_1ac;
  local_34[2] = local_1a8;
  local_4c[3] = local_198;
  local_34[3] = local_194;
  local_4c[4] = local_190;
  local_34[4] = local_18c;
  local_4c[5] = local_188;
  puVar5 = (uint *)(local_34 + 4);
  local_34[5] = local_184;
  iVar3 = 0;
  iVar1 = param_1 * 0x1c8;
  do {
    iVar2 = iVar1 + 8;
    if ((iVar3 < 8) || ((*puVar5 & local_180) != 0)) {
      local_8 = *(int *)((int)local_4c + iVar3);
      *(int *)(iVar1 + 4 + DAT_00cf5634) = -0x8000 - local_8;
      local_8 = *(int *)((int)local_34 + iVar3) - local_8;
      *(float *)(iVar2 + DAT_00cf5634) = _DAT_00809d98 / (float)local_8;
    }
    else {
      *(undefined4 *)(iVar1 + 4 + DAT_00cf5634) = 0;
      *(undefined4 *)(iVar2 + DAT_00cf5634) = 0x3f800000;
    }
    iVar3 = iVar3 + 4;
    puVar5 = puVar5 + 1;
    iVar1 = iVar2;
  } while (iVar3 < 0x18);
  return local_34[10];
}

