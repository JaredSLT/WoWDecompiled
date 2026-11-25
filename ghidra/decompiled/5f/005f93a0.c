
void __thiscall ShipPath_ResizeLegs(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint local_8;
  
  if (param_1[1] < param_2) {
    if (*param_1 < param_2) {
      uVar2 = param_1[3];
      if (uVar2 == 0) {
        if (param_2 < 8) {
          uVar3 = param_2 - 1 & param_2;
          uVar2 = param_2;
          while (uVar1 = uVar3, uVar1 != 0) {
            uVar2 = uVar1;
            uVar3 = uVar1 - 1 & uVar1;
          }
          if (uVar2 == 0) {
            uVar2 = 1;
          }
        }
        else {
          param_1[3] = 8;
          uVar2 = 8;
        }
      }
      uVar3 = param_2;
      if (param_2 % uVar2 != 0) {
        uVar3 = (uVar2 - param_2 % uVar2) + param_2;
      }
      ShipPath_ReallocLegs(uVar3);
    }
    local_8 = param_1[1];
    if (local_8 < param_2) {
      iVar4 = local_8 * 0x4c;
      local_8 = param_2 - local_8;
      do {
        iVar5 = param_1[2] + iVar4;
        if (iVar5 != 0) {
          ShipPath_ClearLeg4();
          Movement_C_ZeroInfoHeader();
          *(undefined ***)(iVar5 + 4) = &PTR_FUN_007ffd84;
          *(undefined4 *)(iVar5 + 0x2c) = 1;
          *(undefined4 *)(iVar5 + 0x3c) = 0;
          *(undefined4 *)(iVar5 + 0x40) = 0;
          *(undefined4 *)(iVar5 + 0x44) = 0;
          *(undefined4 *)(iVar5 + 0x48) = 0;
        }
        iVar4 = iVar4 + 0x4c;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      param_1[1] = param_2;
      return;
    }
  }
  else if (param_2 < param_1[1]) {
    local_8 = param_2;
    iVar4 = param_2 * 0x4c;
    do {
      iVar5 = *(int *)(param_1[2] + 0x44 + iVar4);
      if (iVar5 != 0) {
        SMem3_FreeLockedAlways1(iVar5,s___AUSegment___ShipPath_V__WowCli_008609d0,0xfffffffe,0);
      }
      SMem3_FreeField8TagM();
      NTempest_C3Vector_FreeStorage();
      local_8 = local_8 + 1;
      iVar4 = iVar4 + 0x4c;
    } while (local_8 < param_1[1]);
    param_1[1] = param_2;
    return;
  }
  param_1[1] = param_2;
  return;
}

