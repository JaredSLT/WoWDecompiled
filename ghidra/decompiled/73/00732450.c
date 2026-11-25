
undefined4 __fastcall SyncScan_00ff_ResetState_Or_DataError(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte abStack_14 [4];
  uint local_10;
  uint local_c;
  
  if ((param_1 == (int *)0x0) || (piVar2 = (int *)param_1[7], piVar2 == (int *)0x0)) {
    return 0xfffffffe;
  }
  if ((param_1[1] == 0) && ((uint)piVar2[0xd] < 8)) {
    return 0xfffffffb;
  }
  if (*piVar2 != 0x1d) {
    uVar6 = piVar2[0xd] & 7;
    uVar7 = piVar2[0xd] - uVar6;
    uVar8 = 0;
    *piVar2 = 0x1d;
    piVar2[0xc] = piVar2[0xc] << (sbyte)uVar6;
    piVar2[0xd] = uVar7;
    local_10 = 0;
    if (7 < uVar7) {
      do {
        abStack_14[uVar8] = *(byte *)(piVar2 + 0xc);
        uVar7 = uVar7 - 8;
        uVar8 = uVar8 + 1;
        piVar2[0xc] = (uint)piVar2[0xc] >> 8;
      } while (7 < uVar7);
      local_10 = uVar8;
      piVar2[0xd] = uVar7;
    }
    piVar2[0x18] = 0;
    uVar6 = piVar2[0x18];
    local_c = 0;
    if (local_10 != 0) {
      do {
        if (3 < uVar6) break;
        if ((uint)abStack_14[local_c] == (-(uint)(uVar6 < 2) & 0xffffff01) + 0xff) {
          uVar6 = uVar6 + 1;
        }
        else if (abStack_14[local_c] == 0) {
          uVar6 = 4 - uVar6;
        }
        else {
          uVar6 = 0;
        }
        local_c = local_c + 1;
      } while (local_c < local_10);
    }
    piVar2[0x18] = uVar6;
  }
  uVar6 = piVar2[0x18];
  uVar7 = 0;
  if (param_1[1] != 0) {
    do {
      if (3 < uVar6) break;
      if ((uint)*(byte *)(uVar7 + *param_1) == (-(uint)(uVar6 < 2) & 0xffffff01) + 0xff) {
        uVar6 = uVar6 + 1;
      }
      else if (*(byte *)(uVar7 + *param_1) == 0) {
        uVar6 = 4 - uVar6;
      }
      else {
        uVar6 = 0;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)param_1[1]);
  }
  piVar2[0x18] = uVar6;
  iVar3 = param_1[2];
  *param_1 = *param_1 + uVar7;
  param_1[1] = param_1[1] - uVar7;
  param_1[2] = iVar3 + uVar7;
  if (piVar2[0x18] == 4) {
    puVar4 = (undefined4 *)param_1[7];
    iVar5 = param_1[5];
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[6] = 0;
      param_1[5] = 0;
      param_1[2] = 0;
      param_1[6] = 0;
      param_1[0xc] = 1;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[3] = 0;
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar4[0xc] = 0;
      puVar4[0xd] = 0;
      puVar1 = puVar4 + 0x14a;
      puVar4[0x19] = puVar1;
      puVar4[0x12] = puVar1;
      puVar4[0x11] = puVar1;
    }
    param_1[5] = iVar5;
    param_1[2] = iVar3 + uVar7;
    *piVar2 = 0xb;
    return 0;
  }
  return 0xfffffffd;
}

