
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: Command opcode 4 */

void __thiscall
CommandOpcode(int param_1,uint param_2,int param_3,int param_4,undefined4 param_5,float param_6,
             int param_7,int param_8)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  undefined4 extraout_EDX;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar15;
  undefined1 local_18 [2];
  short local_16;
  uint local_14;
  int iStack_10;
  uint local_c;
  int local_8;
  
  local_8 = param_1;
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar5 = SMem3_AllocThenZeroIfFlag8(0x50,s_E__build_buildWoW_Engine_Source__00873240,0x9e4,0);
    if (iVar5 == 0) {
      return;
    }
    puVar6 = (undefined4 *)M2Model_StoreDwordMinusOne();
    if (puVar6 == (undefined4 *)0x0) {
      return;
    }
    *puVar6 = 4;
    puVar6[1] = 0;
    puVar6[2] = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0xc);
    puVar6[3] = param_2;
    puVar6[4] = param_3;
    puVar6[5] = param_4;
    puVar6[6] = param_5;
    puVar6[7] = param_6;
    puVar6[8] = param_7;
    puVar6[9] = param_8;
    **(undefined4 **)(param_1 + 0x3c) = puVar6;
    *(undefined4 **)(param_1 + 0x3c) = puVar6 + 1;
    return;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
  iStack_10 = iVar5;
  if (param_2 == -1) {
    local_c = 0;
  }
  else {
    local_c = M2Model_LookupU16OrFFFF();
  }
  uVar10 = local_c & 0xffff;
  if (*(uint *)(iVar5 + 0x34) <= uVar10) {
    return;
  }
  iVar12 = uVar10 * 0x118 + *(int *)(param_1 + 0x90);
  if ((((*(int *)(param_1 + 0x70) != 0) && (*(int *)(iVar12 + 0xa4) != -1)) &&
      (*(int *)(iVar12 + 0xc0) == 0)) &&
     ((*(int *)(uVar10 * 0x6c + *(int *)(iVar5 + 0x38)) != -1 || ((short)local_c == 0)))) {
    CModelRecord_IncRef();
    (**(code **)(param_1 + 0x70))
              (*(undefined4 *)(iVar12 + 0xf8),1,extraout_EDX,*(undefined4 *)(param_1 + 0x78),
               *(undefined4 *)(param_1 + 0x7c));
    iVar5 = M2Model_Release();
    if (iVar5 == 0) {
      return;
    }
  }
  if (param_3 == -1) {
    if (param_8 == 0) {
      *(undefined4 *)(iVar12 + 0xd0) = 0xffffffff;
      *(undefined4 *)(iVar12 + 0xd4) = 0;
      *(undefined4 *)(iVar12 + 0xd8) = 0;
      *(undefined4 *)(iVar12 + 0xdc) = 0;
      *(undefined4 *)(iVar12 + 0xe0) = 0;
      *(undefined4 *)(iVar12 + 0xe4) = 0;
      return;
    }
    if (*(undefined4 **)(iVar12 + 0x110) != (undefined4 *)0x0) {
      **(undefined4 **)(iVar12 + 0x110) = *(undefined4 *)(iVar12 + 0x114);
    }
    if (*(int *)(iVar12 + 0x114) != -1) {
      *(undefined4 *)(*(int *)(iVar12 + 0x114) * 0x118 + 0x110 + *(int *)(param_1 + 0x90)) =
           *(undefined4 *)(iVar12 + 0x110);
    }
    *(undefined4 *)(iVar12 + 0x110) = 0;
    *(undefined4 *)(iVar12 + 0x114) = 0xffffffff;
    if (param_7 == 0) {
      *(undefined4 *)(iVar12 + 0xd0) = 0xffffffff;
    }
    else {
      if (*(int *)(iVar12 + 0xd0) != -1) {
        fVar2 = (float)(*(int *)(iVar12 + 0x100) - *(int *)(*(int *)(param_1 + 0x2c) + 0xc)) *
                *(float *)(iVar12 + 0x104);
        fVar3 = DAT_007ffd74;
        if ((DAT_007ffd74 <= fVar2) && (fVar3 = _DAT_007ff9d8, fVar2 <= _DAT_007ff9d8)) {
          fVar3 = (_DAT_0080297c - (fVar2 + fVar2)) * fVar2 * fVar2;
        }
        fVar3 = fVar3 * *(float *)(iVar12 + 0x108);
        if (fVar3 < _DAT_007ffa24 == (fVar3 == _DAT_007ffa24)) goto LAB_007123f7;
      }
      puVar6 = (undefined4 *)(iVar12 + 0x98);
      puVar13 = (undefined4 *)(iVar12 + 0xc4);
      for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar13 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar13 = puVar13 + 1;
      }
      *(int *)(iVar12 + 0x100) = *(int *)(*(int *)(local_8 + 0x2c) + 0xc) + 0x96;
      *(undefined4 *)(iVar12 + 0x104) = 0x3bda740e;
      *(undefined4 *)(iVar12 + 0x108) = 0x3f800000;
    }
LAB_007123f7:
    *(undefined4 *)(iVar12 + 0xf8) = 0xffffffff;
    *(undefined4 *)(iVar12 + 0xfc) = 0;
    *(undefined4 *)(iVar12 + 0xa4) = 0xffffffff;
    *(undefined4 *)(iVar12 + 0xa8) = 0;
    *(undefined4 *)(iVar12 + 0xac) = 0;
    *(undefined4 *)(iVar12 + 0xb0) = 0;
    *(undefined4 *)(iVar12 + 0xb4) = 0;
    *(undefined4 *)(iVar12 + 0xb8) = 0;
    return;
  }
  M2Model_ResolveSeqIndex(local_18,param_3);
  uVar4 = M2Model_LookupU16OrFFFF();
  if (*(uint *)(iStack_10 + 0x1c) <= (uint)uVar4) {
    return;
  }
  if (param_4 == -1) {
    param_4 = 0;
    local_c = 0;
    param_2 = _rand();
    if (uVar4 != 0xffff) {
      uVar9 = uVar4;
      do {
        uVar7 = *(uint *)((uint)uVar9 * 0x44 + 0x14 + *(int *)(iStack_10 + 0x20));
        param_1 = local_8;
        if (param_2 < uVar7) {
          param_4 = local_c;
          uVar4 = uVar9;
          break;
        }
        param_2 = param_2 - uVar7;
        uVar9 = *(ushort *)((uint)uVar9 * 0x44 + *(int *)(iStack_10 + 0x20) + 0x40);
        local_c = local_c + 1;
      } while (uVar9 != 0xffff);
    }
  }
  else if (param_4 != 0) {
    iVar5 = param_4;
    do {
      iVar5 = iVar5 + -1;
      uVar4 = *(ushort *)((uint)uVar4 * 0x44 + 0x40 + *(int *)(iStack_10 + 0x20));
    } while (iVar5 != 0);
  }
  local_c = (uint)uVar4;
  iVar5 = local_c * 0x44 + *(int *)(iStack_10 + 0x20);
  if (param_8 == 0) {
    uVar7 = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4);
    *(uint *)(iVar12 + 0x100) = *(int *)(*(int *)(param_1 + 0x2c) + 0xc) + uVar7;
    fVar2 = _DAT_007ff9d8;
    if (uVar7 != 0) {
      iStack_10 = 0;
      local_14 = uVar7;
      fVar2 = _DAT_007ff9d8 / (float)uVar7;
    }
    *(float *)(iVar12 + 0x104) = fVar2;
    *(undefined4 *)(iVar12 + 0x108) = 0x3f400000;
    iVar11 = iVar12 + 0xc4;
    goto LAB_00712692;
  }
  *(int *)(iVar12 + 0xf8) = param_3;
  *(int *)(iVar12 + 0xfc) = param_4;
  if (param_7 == 0) {
    *(undefined4 *)(iVar12 + 0xd0) = 0xffffffff;
    iVar11 = iVar12 + 0x98;
    goto LAB_00712692;
  }
  if ((*(int *)(iVar12 + 0xc0) == 0) || (local_c != *(uint *)(iVar12 + 0xa4))) {
    if (*(int *)(iVar12 + 0xd0) != -1) {
      fVar2 = (float)(*(int *)(iVar12 + 0x100) - *(int *)(*(int *)(param_1 + 0x2c) + 0xc)) *
              *(float *)(iVar12 + 0x104);
      fVar3 = DAT_007ffd74;
      if ((DAT_007ffd74 <= fVar2) && (fVar3 = _DAT_007ff9d8, fVar2 <= _DAT_007ff9d8)) {
        fVar3 = (_DAT_0080297c - (fVar2 + fVar2)) * fVar2 * fVar2;
      }
      fVar3 = fVar3 * *(float *)(iVar12 + 0x108);
      if (fVar3 < _DAT_007ffa24 == (fVar3 == _DAT_007ffa24)) goto LAB_0071262d;
    }
    puVar6 = (undefined4 *)(iVar12 + 0x98);
    puVar13 = (undefined4 *)(iVar12 + 0xc4);
    for (iVar11 = 0xb; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar13 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar13 = puVar13 + 1;
    }
    *(int *)(iVar12 + 0x100) = *(int *)(*(int *)(local_8 + 0x2c) + 0xc) + *(int *)(iVar5 + 0x20);
    uVar7 = *(uint *)(iVar5 + 0x20);
    fVar2 = _DAT_007ff9d8;
    if (uVar7 != 0) {
      iStack_10 = 0;
      local_14 = uVar7;
      fVar2 = _DAT_007ff9d8 / (float)uVar7;
    }
    *(float *)(iVar12 + 0x104) = fVar2;
    *(undefined4 *)(iVar12 + 0x108) = 0x3f800000;
  }
LAB_0071262d:
  iVar11 = iVar12 + 0x98;
LAB_00712692:
  iVar14 = *(int *)(iVar5 + 0x18);
  iVar8 = _rand();
  iVar8 = iVar8 * (*(int *)(iVar5 + 0x1c) - iVar14);
  iVar14 = ((int)(iVar8 + (iVar8 >> 0x1f & 0x7fffU)) >> 0xf) + iVar14;
  param_4 = 0;
  iVar14 = iVar14 + (uint)(iVar14 == 0);
  iVar5 = (*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4)) * iVar14;
  if ((local_16 == 1) || (local_16 == 3)) {
    param_6 = -param_6;
  }
  if (param_6 < DAT_007ffd74) {
    param_4 = iVar5;
  }
  iVar8 = TheTruncateItCalls();
  iVar8 = *(int *)(*(int *)(local_8 + 0x2c) + 0xc) - iVar8;
  *(int *)(iVar11 + 0x10) = iVar8;
  iStack_10 = 0;
  *(uint *)(iVar11 + 0xc) = local_c;
  fVar15 = extraout_ST1;
  local_14 = iVar5;
  iVar5 = TheTruncateItCalls();
  *(float *)(iVar11 + 0x18) = (float)fVar15;
  *(int *)(iVar11 + 0x14) = iVar5 + iVar8;
  *(float *)(iVar11 + 0x1c) = (float)extraout_ST1_00;
  *(int *)(iVar11 + 0x20) = param_4;
  *(int *)(iVar11 + 0x24) = iVar14;
  *(undefined4 *)(iVar11 + 0x28) = 0;
  if ((param_8 != 0) && (*(int *)(iVar12 + 0x110) == 0)) {
    puVar1 = (uint *)(local_8 + 0x80);
    *(uint **)(iVar12 + 0x110) = puVar1;
    uVar7 = *puVar1;
    *(uint *)(iVar12 + 0x114) = uVar7;
    if (uVar7 != 0xffffffff) {
      *(uint **)(uVar7 * 0x118 + 0x110 + *(int *)(local_8 + 0x90)) = (uint *)(iVar12 + 0x114);
    }
    *puVar1 = uVar10;
  }
  return;
}

