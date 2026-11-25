
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_BatchDraw_0x240_Ca05f0_IfBit400(void)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  int iStack_20;
  uint uStack_1c;
  uint uStack_18;
  short *psStack_14;
  uint uStack_c;
  int iStack_8;
  
  if ((DAT_00c7b2a4 & 0x400) != 0) {
    iVar3 = thunk_ServerLink_TruncTickOrTsc();
    iStack_8 = 0;
    uStack_c = 0x240;
    do {
      uVar10 = 0;
      iVar9 = iStack_8 * 0x34;
      if ((&DAT_00ca0610)[iStack_8 * 0xd] != 0) {
        fVar2 = _DAT_007ff9d8 -
                (float)(uint)(iVar3 - *(int *)(&DAT_00ca0608 + iVar9)) * _DAT_008106dc;
        if (DAT_007ffd74 <= fVar2) {
          fVar2 = fVar2 * _DAT_007ffe58;
          iVar4 = 0x7f;
          if ((int)ROUND(fVar2 - _DAT_0086a704) < 0x7f) {
            iVar4 = (int)ROUND(fVar2 - _DAT_0086a704);
          }
          *(int *)(&DAT_00ca05fc + iVar9) = iVar4;
          iVar9 = DAT_00ca057c + *(int *)(&DAT_00ca0600 + iVar9) * 0x18;
          HTagPtrVec_GrowByExtraCount(1,1);
          piVar1 = (int *)(*(int *)(iVar9 + 0xc) + *(int *)(iVar9 + 8) * 4);
          *(int *)(iVar9 + 8) = *(int *)(iVar9 + 8) + 1;
          if (piVar1 != (int *)0x0) {
            *piVar1 = iStack_8;
          }
          *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + (&DAT_00ca0610)[iStack_8 * 0xd];
        }
        else {
          if ((&DAT_00ca0610)[iStack_8 * 0xd] != 0) {
            do {
              RetOnly_368();
              uVar10 = uVar10 + 1;
            } while (uVar10 < (uint)(&DAT_00ca0610)[iStack_8 * 0xd]);
          }
          (&DAT_00ca0610)[iStack_8 * 0xd] = 0;
        }
      }
      iStack_8 = iStack_8 + 1;
      if (0x23f < iStack_8) {
        iStack_8 = 0;
      }
      uStack_c = uStack_c + -1;
    } while (uStack_c != 0);
    thunk_DwordStack18_PushStored8();
    Return_DAT_00ce9df8();
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordFloatOrErr57(*(float *)(DAT_00c7f300 + 0x24) * _DAT_008106d8);
    thunk_GxMatrixRecord_PushThenCopy16();
    uStack_1c = 0;
    if (DAT_00ca0578 != 0) {
      iStack_20 = 0;
      do {
        iVar3 = *(int *)(iStack_20 + 0x14 + DAT_00ca057c);
        iVar9 = iStack_20 + DAT_00ca057c;
        if (iVar3 != 0) {
          thunk_GxPoolSlot_ResizeStoreDims(iVar3);
          puVar5 = (undefined4 *)CGxDevice_CallVfuncA8();
          thunk_GxPoolSlot_ResizeStoreDims(*(undefined4 *)(iVar9 + 0x14));
          psStack_14 = (short *)CGxDevice_CallVfuncA8();
          sVar8 = 0;
          uStack_18 = 0;
          if (*(int *)(iVar9 + 8) != 0) {
            do {
              iVar3 = *(int *)(*(int *)(iVar9 + 0xc) + uStack_18 * 4);
              puVar6 = (undefined4 *)(&DAT_00ca0614)[iVar3 * 0xd];
              uStack_c = 0;
              if ((&DAT_00ca0610)[iVar3 * 0xd] != 0) {
                puVar7 = puVar6 + 5;
                do {
                  *puVar5 = *puVar6;
                  puVar5[1] = puVar6[1];
                  puVar5[2] = puVar6[2];
                  puVar5[3] = DAT_00ca05a0;
                  puVar5[4] = DAT_00ca05a4;
                  puVar5[5] = DAT_00ca05a8;
                  puVar5[6] = (uint)(byte)(&DAT_00ca05fc)[iVar3 * 0x34] << 0x18 | 0xffffff;
                  puVar5[7] = puVar7[-2];
                  puVar5[8] = puVar7[-1];
                  puVar5[9] = *puVar7;
                  puVar5[10] = puVar7[1];
                  *psStack_14 = sVar8;
                  psStack_14 = psStack_14 + 1;
                  uStack_c = uStack_c + 1;
                  puVar6 = puVar6 + 7;
                  puVar7 = puVar7 + 7;
                  puVar5 = puVar5 + 0xb;
                  sVar8 = sVar8 + 1;
                } while (uStack_c < (uint)(&DAT_00ca0610)[iVar3 * 0xd]);
              }
              uStack_18 = uStack_18 + 1;
            } while (uStack_18 < *(uint *)(iVar9 + 8));
          }
          CGxDevice_VtableAcThenSetByte1c();
          CGxDevice_VtableAcThenSetByte1c();
          CGxDevice_LoadDeclRow10();
          thunk_CGxDevice_StorePtr27ecIfDirty();
          Texture_WaitField140OrError57(0);
          thunk_EGxRenderState_RecordPtrCallIfNeg();
          thunk_CEffect_FillCch65_Forward3();
        }
        *(undefined4 *)(iVar9 + 8) = 0;
        *(undefined4 *)(iVar9 + 0x14) = 0;
        uStack_1c = uStack_1c + 1;
        iStack_20 = iStack_20 + 0x18;
      } while (uStack_1c < DAT_00ca0578);
    }
    thunk_thunk_GxMatrixRecord_PopIndex();
    thunk_CGxDevice_PopStateIdStack18();
  }
  return;
}

