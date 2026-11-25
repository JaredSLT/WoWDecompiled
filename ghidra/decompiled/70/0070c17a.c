
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall GxBatch_RecordMaterialColors(int param_1)

{
  short sVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  byte bVar8;
  int iVar9;
  undefined4 uVar10;
  int unaff_EDI;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_8;
  
  iVar12 = unaff_EDI + 4;
  uVar10 = 0xbf;
  uVar13 = 0x900070bf;
  if ((*(int *)(param_1 + 0x3308) == *(int *)(param_1 + 0x330c)) &&
     (*(int *)(param_1 + 0x3348) == *(int *)(param_1 + 0x334c))) {
    if ((*(int *)(*(int *)(param_1 + 0x3300) + 8) != *(int *)(*(int *)(param_1 + 0x3304) + 8)) ||
       (*(float *)(*(int *)(param_1 + 0x3300) + 0x10) !=
        *(float *)(*(int *)(param_1 + 0x3304) + 0x10))) goto LAB_0070c216;
  }
  else {
LAB_0070c216:
    EGxRenderState_RecordDwordSlot8OrErr57(iVar12,0x900070bf,0xbf);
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
    EGxRenderState_RecordDwordSlot8OrErr57(iVar12,uVar13,uVar10);
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
  }
  if ((*(int *)(param_1 + 0x32f0) == 0) && (*(int *)(param_1 + 0x3308) != 2)) {
    EGxRenderState_RecordDwordSlot8OrErr57(iVar12,uVar13,uVar10);
  }
  piVar2 = *(int **)(param_1 + 0x3300);
  if (2 < *piVar2) {
    if ((*(int *)(param_1 + 0x3308) == *(int *)(param_1 + 0x330c)) &&
       ((float)piVar2[4] == *(float *)(*(int *)(param_1 + 0x3304) + 0x10))) {
      return;
    }
    bVar8 = TheTruncateItCalls(piVar2);
    EGxRenderState_RecordIntOrErr57((uint)bVar8 << 0x18 | 0xffffff);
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
    iVar12 = *(int *)(param_1 + 0x3310);
    iVar9 = *(int *)(param_1 + 0x3314);
    if (((*(float *)(iVar12 + 0x1a0) == *(float *)(iVar9 + 0x1a0)) &&
        (*(float *)(iVar12 + 0x1a4) == *(float *)(iVar9 + 0x1a4))) &&
       ((*(float *)(iVar12 + 0x1a8) == *(float *)(iVar9 + 0x1a8) &&
        (((*(float *)(iVar12 + 0x1ac) == *(float *)(iVar9 + 0x1ac) &&
          (*(float *)(iVar12 + 0x1b0) == *(float *)(iVar9 + 0x1b0))) &&
         (*(float *)(iVar12 + 0x1b4) == *(float *)(iVar9 + 0x1b4))))))) {
      return;
    }
  }
  iVar12 = *(int *)(param_1 + 0x3310);
  fStack_24 = *(float *)(iVar12 + 0x1ac);
  fStack_20 = *(float *)(iVar12 + 0x1b0);
  fStack_1c = *(float *)(iVar12 + 0x1b4);
  fStack_18 = *(float *)(iVar12 + 0x1a0);
  fStack_14 = *(float *)(iVar12 + 0x1a4);
  fStack_10 = *(float *)(iVar12 + 0x1a8);
  sVar1 = *(short *)(*(int *)(param_1 + 0x3348) + 2);
  if (sVar1 == 5) {
    fStack_24 = 1.0;
    fStack_20 = 1.0;
    fStack_1c = 1.0;
  }
  else if (sVar1 == 6) {
    fStack_24 = 0.5;
    fStack_20 = 0.5;
    fStack_1c = 0.5;
  }
  else {
    uVar11 = (uint)*(ushort *)(*(int *)(param_1 + 0x3338) + 8);
    if (uVar11 < *(uint *)(*(int *)(param_1 + 0x48) + 0x54)) {
      iVar12 = *(int *)(*(int *)(param_1 + 0x3310) + 0xa0);
      iVar9 = uVar11 * 0x50;
      fStack_18 = fStack_18 * *(float *)(iVar9 + 0xc + iVar12);
      iVar12 = iVar9 + 0xc + iVar12;
      fStack_14 = fStack_14 * *(float *)(iVar12 + 4);
      fStack_10 = fStack_10 * *(float *)(iVar12 + 8);
    }
    if (*(int *)(param_1 + 0x3328) != 0) goto LAB_0070c696;
    fStack_24 = fStack_24 + fStack_18;
    fStack_20 = fStack_20 + fStack_14;
    fStack_1c = fStack_1c + fStack_10;
  }
  fStack_18 = 0.0;
  fStack_14 = 0.0;
  fStack_10 = 0.0;
LAB_0070c696:
  if (*(int *)(param_1 + 0x32f8) == 0) {
    if (*(int *)(param_1 + 0x32f0) == 0) {
      uVar3 = TheTruncateItCalls();
      uVar4 = TheTruncateItCalls();
      uVar5 = TheTruncateItCalls();
      uVar6 = TheTruncateItCalls();
      uStack_8 = CONCAT13(uVar6,CONCAT21(CONCAT11(uVar3,uVar4),uVar5));
      EGxRenderState_RecordIntOrErr57(uStack_8);
      uVar3 = TheTruncateItCalls();
      uVar4 = TheTruncateItCalls();
      uVar7 = TheTruncateItCalls();
      uStack_8 = CONCAT31((int3)(CONCAT22(CONCAT11(uVar6,uVar3),CONCAT11(uVar4,uVar5)) >> 8),uVar7)
                 & 0xffffff;
      EGxRenderState_RecordIntOrErr57(uStack_8);
      EGxRenderState_RecordFloatOrErr57(0);
      return;
    }
    *(float *)(param_1 + 0x210) = fStack_18;
    *(float *)(param_1 + 0x214) = fStack_14;
    *(float *)(param_1 + 0x218) = fStack_10;
    *(float *)(param_1 + 0x220) = fStack_24;
    *(float *)(param_1 + 0x224) = fStack_20;
    *(float *)(param_1 + 0x228) = fStack_1c;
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
    *(float *)(param_1 + 13000) = fStack_18;
    *(float *)(param_1 + 0x32cc) = fStack_14;
    *(float *)(param_1 + 0x32d0) = fStack_10;
    *(float *)(param_1 + 0x32d8) = fStack_24;
    *(float *)(param_1 + 0x32dc) = fStack_20;
    *(float *)(param_1 + 0x32e0) = fStack_1c;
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

