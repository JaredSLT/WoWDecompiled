
void __fastcall GxBatch_RecordTexMatrixSlots(int param_1)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  char *unaff_EDI;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 unaff_retaddr;
  
  *unaff_EDI = *unaff_EDI + 'p';
  unaff_EDI[-0x4a] = unaff_EDI[-0x4a] + (char)param_1;
  *(char *)(param_1 + -0x4a) = *(char *)(param_1 + -0x4a) + (char)((uint)unaff_retaddr >> 8);
  if (2 < *(int *)(param_1 + 0x3308)) {
    iVar3 = 0x1f;
    do {
      thunk_EGxRenderState_RecordPtrCallIfNeg();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordFloatOrErr57(*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x14));
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      thunk_thunk_GxMatrixRecord_WriteIdentityIfClear();
      uVar4 = iVar3 - 0x1e;
      iVar3 = iVar3 + 1;
    } while (uVar4 < 2);
    return;
  }
  iVar3 = *(int *)(param_1 + 0x3338);
  uVar4 = 0;
  if (*(short *)(iVar3 + 0xe) == 0) goto LAB_0070b823;
  do {
    uVar2 = *(ushort *)
             (*(int *)(*(int *)(param_1 + 0x48) + 0x98) + (*(ushort *)(iVar3 + 0x10) + uVar4) * 2);
    if ((short)uVar2 < 0) {
      uVar2 = *(ushort *)(~(uint)uVar2 * 0x20 + 0xc + *(int *)(*(int *)(param_1 + 0x3310) + 0xac));
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x3310) + 0xa4) + (uint)uVar2 * 4) != 0) {
      Texture_WaitField140OrError57(0);
    }
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordFloatOrErr57(*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x14));
    iVar3 = *(int *)(param_1 + 0x3338);
    uVar4 = uVar4 + 1;
  } while (uVar4 < *(ushort *)(iVar3 + 0xe));
  for (; uVar4 < 2; uVar4 = uVar4 + 1) {
LAB_0070b823:
    thunk_EGxRenderState_RecordPtrCallIfNeg();
  }
  if ((*(int *)(param_1 + 0x3308) == *(int *)(param_1 + 0x330c)) &&
     (*(int *)(param_1 + 0x3318) == *(int *)(param_1 + 0x331c))) {
    iVar3 = *(int *)(param_1 + 0x3338);
    if ((*(short *)(iVar3 + 0x12) == *(short *)(*(int *)(param_1 + 0x333c) + 0x12)) &&
       ((*(short *)(iVar3 + 0x16) == *(short *)(*(int *)(param_1 + 0x333c) + 0x16) &&
        ((uint)*(ushort *)(iVar3 + 0xe) <= *(uint *)(param_1 + 0x3350))))) {
      return;
    }
  }
  iVar3 = *(int *)(param_1 + 0x3338);
  uVar4 = 0;
  if (*(short *)(iVar3 + 0xe) != 0) {
    puVar5 = (undefined4 *)(param_1 + 0xb4);
    do {
      if (*(ushort *)
           (*(int *)(*(int *)(param_1 + 0x48) + 0xa0) + (*(ushort *)(iVar3 + 0x12) + uVar4) * 2) < 3
         ) {
        uVar1 = (uint)*(ushort *)
                       (*(int *)(*(int *)(param_1 + 0x48) + 0xb0) +
                       (*(ushort *)(iVar3 + 0x16) + uVar4) * 2);
        if (uVar1 < *(uint *)(*(int *)(param_1 + 0x48) + 0x74)) {
          if (*(int *)(param_1 + 0x32f0) == 0) {
            EGxRenderState_RecordDwordSlot8OrErr57();
            EGxRenderState_RecordDwordSlot8OrErr57();
            thunk_GxMatrixRecord_Copy16IntoDirtySlot();
          }
          else {
            iVar3 = uVar1 * 0x40;
            puVar5[-1] = *(undefined4 *)(iVar3 + *(int *)(*(int *)(param_1 + 0x3310) + 0xb4));
            *puVar5 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3310) + 0xb4) + 0x10 + iVar3);
            puVar5[1] = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3310) + 0xb4) + 0x20 + iVar3);
            puVar5[2] = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3310) + 0xb4) + 0x30 + iVar3);
            puVar5[3] = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3310) + 0xb4) + 4 + iVar3);
            puVar5[4] = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3310) + 0xb4) + 0x14 + iVar3);
            puVar5[5] = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3310) + 0xb4) + 0x24 + iVar3);
            puVar5[6] = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3310) + 0xb4) + 0x34 + iVar3);
          }
        }
        else {
          if (*(int *)(param_1 + 0x32f0) == 0) goto LAB_0070ba0e;
          puVar5[-1] = 0x3f800000;
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0;
          puVar5[3] = 0;
          puVar5[4] = 0x3f800000;
          puVar5[5] = 0;
          puVar5[6] = 0;
        }
      }
      else if (*(int *)(param_1 + 0x32f0) == 0) {
LAB_0070ba0e:
        EGxRenderState_RecordDwordSlot8OrErr57();
        EGxRenderState_RecordDwordSlot8OrErr57();
        thunk_thunk_GxMatrixRecord_WriteIdentityIfClear();
      }
      else {
        puVar5[-1] = 0x3f000000;
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0x3f000000;
        puVar5[3] = 0;
        puVar5[4] = 0x3f000000;
        puVar5[5] = 0;
        puVar5[6] = 0x3f000000;
      }
      iVar3 = *(int *)(param_1 + 0x3338);
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 8;
    } while (uVar4 < *(ushort *)(iVar3 + 0xe));
  }
  if (*(int *)(param_1 + 0x32f0) != 0) {
    if (6 < *(uint *)(param_1 + 0x3240)) {
      *(undefined4 *)(param_1 + 0x3240) = 6;
    }
    uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0x3338) + 0xe) * 2 + 6;
    if (*(uint *)(param_1 + 0x3244) < uVar4) {
      *(uint *)(param_1 + 0x3244) = uVar4;
    }
  }
  *(uint *)(param_1 + 0x3350) = (uint)*(ushort *)(*(int *)(param_1 + 0x3338) + 0xe);
  return;
}

