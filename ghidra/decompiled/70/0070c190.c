
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-draw.md: introduced as the function */

void __fastcall EGx_BindMaterialIfChanged(int param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_8;
  
  if ((*(int *)(param_1 + 0x3308) == *(int *)(param_1 + 0x330c)) &&
     (*(int *)(param_1 + 0x3348) == *(int *)(param_1 + 0x334c))) {
    if ((*(int *)(*(int *)(param_1 + 0x3300) + 8) != *(int *)(*(int *)(param_1 + 0x3304) + 8)) ||
       (*(float *)(*(int *)(param_1 + 0x3300) + 0x10) !=
        *(float *)(*(int *)(param_1 + 0x3304) + 0x10))) goto LAB_0070c216;
  }
  else {
LAB_0070c216:
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    sVar1 = *(short *)(*(int *)(param_1 + 0x3348) + 2);
    if ((sVar1 != 0) && (sVar1 == 1)) {
      TheTruncateItCalls();
    }
    EGxRenderState_RecordDwordSlot8OrErr57();
  }
  if (((*(int *)(param_1 + 0x3308) != *(int *)(param_1 + 0x330c)) ||
      (*(int *)(param_1 + 0x3348) != *(int *)(param_1 + 0x334c))) ||
     ((((byte)*(undefined4 *)(*(int *)(param_1 + 0x3314) + 4) ^
       (byte)*(undefined4 *)(*(int *)(param_1 + 0x3310) + 4)) & 2) != 0)) {
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
  }
  if ((*(int *)(param_1 + 0x32f0) == 0) && (*(int *)(param_1 + 0x3308) != 2)) {
    EGxRenderState_RecordDwordSlot8OrErr57();
  }
  piVar2 = *(int **)(param_1 + 0x3300);
  if (2 < *piVar2) {
    if ((*(int *)(param_1 + 0x3308) == *(int *)(param_1 + 0x330c)) &&
       ((float)piVar2[4] == *(float *)(*(int *)(param_1 + 0x3304) + 0x10))) {
      return;
    }
    bVar9 = TheTruncateItCalls(piVar2);
    EGxRenderState_RecordIntOrErr57((uint)bVar9 << 0x18 | 0xffffff);
    EGxRenderState_RecordIntOrErr57(0);
    EGxRenderState_RecordFloatOrErr57(0);
    return;
  }
  if ((((*(int *)(param_1 + 0x3308) == *(int *)(param_1 + 0x330c)) &&
       (*(int *)(param_1 + 0x3318) == *(int *)(param_1 + 0x331c))) &&
      (*(int *)(param_1 + 0x32f8) == *(int *)(param_1 + 0x32fc))) &&
     (((*(int *)(param_1 + 0x3328) == *(int *)(param_1 + 0x332c) &&
       (*(short *)(*(int *)(param_1 + 0x3348) + 2) == *(short *)(*(int *)(param_1 + 0x334c) + 2)))
      && ((*(short *)(*(int *)(param_1 + 0x3338) + 8) == *(short *)(*(int *)(param_1 + 0x333c) + 8)
          && ((float)piVar2[4] == *(float *)(*(int *)(param_1 + 0x3304) + 0x10))))))) {
    iVar3 = *(int *)(param_1 + 0x3310);
    iVar10 = *(int *)(param_1 + 0x3314);
    if (((*(float *)(iVar3 + 0x1a0) == *(float *)(iVar10 + 0x1a0)) &&
        (*(float *)(iVar3 + 0x1a4) == *(float *)(iVar10 + 0x1a4))) &&
       ((*(float *)(iVar3 + 0x1a8) == *(float *)(iVar10 + 0x1a8) &&
        (((*(float *)(iVar3 + 0x1ac) == *(float *)(iVar10 + 0x1ac) &&
          (*(float *)(iVar3 + 0x1b0) == *(float *)(iVar10 + 0x1b0))) &&
         (*(float *)(iVar3 + 0x1b4) == *(float *)(iVar10 + 0x1b4))))))) {
      return;
    }
  }
  iVar3 = *(int *)(param_1 + 0x3310);
  local_24 = *(float *)(iVar3 + 0x1ac);
  local_20 = *(float *)(iVar3 + 0x1b0);
  local_1c = *(float *)(iVar3 + 0x1b4);
  local_18 = *(float *)(iVar3 + 0x1a0);
  local_14 = *(float *)(iVar3 + 0x1a4);
  local_10 = *(float *)(iVar3 + 0x1a8);
  sVar1 = *(short *)(*(int *)(param_1 + 0x3348) + 2);
  if (sVar1 == 5) {
    local_24 = 1.0;
    local_20 = 1.0;
    local_1c = 1.0;
  }
  else if (sVar1 == 6) {
    local_24 = 0.5;
    local_20 = 0.5;
    local_1c = 0.5;
  }
  else {
    uVar11 = (uint)*(ushort *)(*(int *)(param_1 + 0x3338) + 8);
    if (uVar11 < *(uint *)(*(int *)(param_1 + 0x48) + 0x54)) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x3310) + 0xa0);
      iVar10 = uVar11 * 0x50;
      local_18 = local_18 * *(float *)(iVar10 + 0xc + iVar3);
      iVar3 = iVar10 + 0xc + iVar3;
      local_14 = local_14 * *(float *)(iVar3 + 4);
      local_10 = local_10 * *(float *)(iVar3 + 8);
    }
    if (*(int *)(param_1 + 0x3328) != 0) goto LAB_0070c696;
    local_24 = local_24 + local_18;
    local_20 = local_20 + local_14;
    local_1c = local_1c + local_10;
  }
  local_18 = 0.0;
  local_14 = 0.0;
  local_10 = 0.0;
LAB_0070c696:
  if (*(int *)(param_1 + 0x32f8) == 0) {
    if (*(int *)(param_1 + 0x32f0) == 0) {
      uVar4 = TheTruncateItCalls();
      uVar5 = TheTruncateItCalls();
      uVar6 = TheTruncateItCalls();
      uVar7 = TheTruncateItCalls();
      local_8 = CONCAT13(uVar7,CONCAT21(CONCAT11(uVar4,uVar5),uVar6));
      EGxRenderState_RecordIntOrErr57(local_8);
      uVar4 = TheTruncateItCalls();
      uVar5 = TheTruncateItCalls();
      uVar8 = TheTruncateItCalls();
      local_8 = CONCAT31((int3)(CONCAT22(CONCAT11(uVar7,uVar4),CONCAT11(uVar5,uVar6)) >> 8),uVar8) &
                0xffffff;
      EGxRenderState_RecordIntOrErr57(local_8);
      EGxRenderState_RecordFloatOrErr57(0);
      return;
    }
    *(float *)(param_1 + 0x210) = local_18;
    *(float *)(param_1 + 0x214) = local_14;
    *(float *)(param_1 + 0x218) = local_10;
    *(float *)(param_1 + 0x220) = local_24;
    *(float *)(param_1 + 0x224) = local_20;
    *(float *)(param_1 + 0x228) = local_1c;
    *(int *)(param_1 + 0x21c) = piVar2[4];
    *(undefined4 *)(param_1 + 0x22c) = 0;
    if (0x1c < *(uint *)(param_1 + 0x3240)) {
      *(undefined4 *)(param_1 + 0x3240) = 0x1c;
    }
    if (*(uint *)(param_1 + 0x3244) < 0x1e) {
      *(undefined4 *)(param_1 + 0x3244) = 0x1e;
      return;
    }
  }
  else {
    *(float *)(param_1 + 13000) = local_18;
    *(float *)(param_1 + 0x32cc) = local_14;
    *(float *)(param_1 + 0x32d0) = local_10;
    *(float *)(param_1 + 0x32d8) = local_24;
    *(float *)(param_1 + 0x32dc) = local_20;
    *(float *)(param_1 + 0x32e0) = local_1c;
    *(int *)(param_1 + 0x32d4) = piVar2[4];
    *(undefined4 *)(param_1 + 0x32e4) = 0;
    if (8 < *(uint *)(param_1 + 0x32e8)) {
      *(undefined4 *)(param_1 + 0x32e8) = 8;
    }
    if (*(uint *)(param_1 + 0x32ec) < 10) {
      *(undefined4 *)(param_1 + 0x32ec) = 10;
      return;
    }
  }
  return;
}

