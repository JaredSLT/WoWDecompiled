
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CGxFont_SubmitCachedQuadsThisFrame(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined4 local_28;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (((DAT_00c2b99c & 1) != 0) || (uVar6 = DAT_00c2b99c, DAT_00c2b99c == 0)) {
    uVar6 = 0;
  }
  for (; ((uVar6 & 1) == 0 && (uVar6 != 0)); uVar6 = *(uint *)(uVar6 + 4)) {
    FontGlyph_ClearAfterCount1e();
  }
  if (DAT_00c2b9b0 != '\0') {
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    DAT_00c2b84c = DAT_00c2b84c + 1;
    bVar8 = DAT_00c2b84c == 0x1e;
    *(float *)(&DAT_00c2a9b4 + DAT_00c2b84c * 4) =
         (float)(uint)(iVar1 - DAT_00c2b6b8) * _DAT_00801360;
    if (bVar8) {
      DAT_00c2b84c = 0;
    }
    DAT_00c2b6b8 = iVar1;
    FrametimeRing_SmoothedReciprocal();
    local_18 = TheTruncateItCalls();
    iVar1 = local_18 / 10;
    local_18 = local_18 % 10;
    if (0 < iVar1) {
      iVar3 = 0;
      local_8 = iVar1;
      do {
        *(undefined4 *)((int)&DAT_00c2af38 + iVar3) = *(undefined4 *)((int)&DAT_00c2aa38 + iVar3);
        *(undefined4 *)((int)&DAT_00c2af3c + iVar3) = *(undefined4 *)((int)&DAT_00c2aa3c + iVar3);
        *(undefined4 *)((int)&DAT_00c2af40 + iVar3) = *(undefined4 *)((int)&DAT_00c2aa40 + iVar3);
        *(undefined4 *)((int)&DAT_00c2af44 + iVar3) = *(undefined4 *)((int)&DAT_00c2aa44 + iVar3);
        *(undefined4 *)((int)&DAT_00c2af48 + iVar3) = *(undefined4 *)((int)&DAT_00c2aa48 + iVar3);
        *(undefined4 *)((int)&DAT_00c2af4c + iVar3) = *(undefined4 *)((int)&DAT_00c2aa4c + iVar3);
        *(undefined4 *)((int)&DAT_00c2af50 + iVar3) = *(undefined4 *)((int)&DAT_00c2aa50 + iVar3);
        *(undefined4 *)((int)&DAT_00c2af54 + iVar3) = *(undefined4 *)((int)&DAT_00c2aa54 + iVar3);
        *(undefined4 *)((int)&DAT_00c2af58 + iVar3) = *(undefined4 *)((int)&DAT_00c2aa58 + iVar3);
        *(undefined4 *)((int)&DAT_00c2af5c + iVar3) = *(undefined4 *)((int)&DAT_00c2aa5c + iVar3);
        *(undefined4 *)((int)&DAT_00c2af60 + iVar3) = *(undefined4 *)((int)&DAT_00c2aa60 + iVar3);
        *(undefined4 *)((int)&DAT_00c2af64 + iVar3) = *(undefined4 *)((int)&DAT_00c2aa64 + iVar3);
        *(undefined4 *)((int)&DAT_00c2af68 + iVar3) = *(undefined4 *)((int)&DAT_00c2aa68 + iVar3);
        *(undefined4 *)((int)&DAT_00c2af6c + iVar3) = *(undefined4 *)((int)&DAT_00c2aa6c + iVar3);
        *(undefined4 *)((int)&DAT_00c2af70 + iVar3) = *(undefined4 *)((int)&DAT_00c2aa70 + iVar3);
        *(undefined4 *)((int)&DAT_00c2af74 + iVar3) = *(undefined4 *)((int)&DAT_00c2aa74 + iVar3);
        iVar3 = iVar3 + 0x40;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    puVar7 = &DAT_00c2af38 + iVar1 * 0x10;
    if (0 < local_18) {
      local_1c = (int)&DAT_00c2a738 - (int)puVar7;
      local_14 = (int)&DAT_00c2a748 - (int)puVar7;
      local_10 = (int)&DAT_00c2a73c - (int)puVar7;
      puVar2 = &DAT_00c2af64 + iVar1 * 0x10;
      puVar4 = &DAT_00c2a754;
      local_c = local_18;
      do {
        puVar2[-0xb] = puVar4[-7];
        puVar2[-10] = puVar4[-6];
        puVar2[-9] = puVar4[-5];
        puVar2[-8] = puVar4[-4];
        puVar2[-7] = puVar4[-3];
        puVar2[-6] = puVar4[-2];
        puVar2[-5] = puVar4[-1];
        puVar2[-4] = *puVar4;
        puVar2[-3] = puVar4[1];
        puVar2[-2] = puVar4[2];
        puVar2[-1] = puVar4[3];
        *puVar2 = *(undefined4 *)(local_1c + (int)puVar2);
        puVar5 = (undefined4 *)(local_10 + (int)puVar2);
        puVar2[1] = *puVar5;
        puVar2[2] = puVar5[1];
        puVar2[3] = puVar5[2];
        puVar2[4] = *(undefined4 *)(local_14 + (int)puVar2);
        puVar4 = puVar4 + 0x10;
        puVar2 = puVar2 + 0x10;
        local_c = local_c + -1;
      } while (local_c != 0);
      local_c = 0;
    }
    local_8 = iVar1 * 4 + local_18 * 4;
    puVar7 = puVar7 + local_18 * 0x10;
    local_10 = TheTruncateItCalls();
    local_10 = local_10 % 10;
    if (0 < local_10) {
      local_14 = (int)&DAT_00c2acc8 - (int)puVar7;
      local_18 = (int)&DAT_00c2acbc - (int)puVar7;
      puVar4 = &DAT_00c2acd4;
      puVar2 = puVar7 + 0xb;
      local_c = local_10;
      do {
        puVar2[-0xb] = puVar4[-7];
        puVar2[-10] = puVar4[-6];
        puVar2[-9] = puVar4[-5];
        puVar2[-8] = puVar4[-4];
        puVar2[-7] = puVar4[-3];
        puVar2[-6] = puVar4[-2];
        puVar2[-5] = puVar4[-1];
        puVar2[-4] = *puVar4;
        puVar2[-3] = puVar4[1];
        puVar2[-2] = puVar4[2];
        puVar2[-1] = puVar4[3];
        *puVar2 = *(undefined4 *)(((int)&DAT_00c2acb8 - (int)puVar7) + (int)puVar2);
        puVar5 = (undefined4 *)(local_18 + (int)puVar2);
        puVar2[1] = *puVar5;
        puVar2[2] = puVar5[1];
        puVar2[3] = puVar5[2];
        puVar2[4] = *(undefined4 *)(local_14 + (int)puVar2);
        puVar4 = puVar4 + 0x10;
        puVar2 = puVar2 + 0x10;
        local_c = local_c + -1;
      } while (local_c != 0);
      local_c = 0;
    }
    uVar6 = local_8 + local_10 * 4;
    if (uVar6 != 0) {
      thunk_CGxDevice_CopyMatrixAtIndex1ac0();
      thunk_CGxDevice_CopyMatrixF50();
      thunk_CGxDevice_ReadViewportFloats(&local_8,&local_1c,&local_10,&local_14);
      Mat44_StoreOrthoOrError57(0,0x3f800000,0,0x3f800000,0xbf800000,0x3f800000);
      CGxDevice_ForwardArgAt70();
      CGxDevice_ForwardArgAt74();
      CGxDevice_StoreViewportIfChangedClamped(0,0x3f800000,0,0x3f800000,0,0x3f800000);
      local_c = thunk_GxPoolSlot_ResizeStoreDims(uVar6);
      puVar2 = (undefined4 *)CGxDevice_CallVfuncA8();
      puVar7 = &DAT_00c2af38;
      for (iVar1 = (uVar6 & 0xfffffff) << 2; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar2 = puVar2 + 1;
      }
      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined1 *)puVar2 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar2 = (undefined4 *)((int)puVar2 + 1);
      }
      CGxDevice_VtableAcThenSetByte1c();
      iVar1 = (int)(uVar6 + ((int)uVar6 >> 0x1f & 3U)) >> 2;
      local_18 = thunk_GxPoolSlot_ResizeStoreDims(iVar1 * 6);
      puVar2 = (undefined4 *)CGxDevice_CallVfuncA8();
      puVar7 = (undefined4 *)&DAT_00c2b6c0;
      for (uVar6 = (uint)(iVar1 * 0xc) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar2 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar2 = puVar2 + 1;
      }
      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined1 *)puVar2 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar2 = (undefined4 *)((int)puVar2 + 1);
      }
      CGxDevice_VtableAcThenSetByte1c();
      CGxDevice_LoadDeclRow10();
      thunk_CGxDevice_StorePtr27ecIfDirty();
      thunk_DwordStack18_PushStored8();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      CEffect_FillCch65_Forward3(1);
      thunk_CGxDevice_PopStateIdStack18();
      CGxDevice_ForwardArgAt74();
      CGxDevice_ForwardArgAt70();
      CGxDevice_StoreViewportIfChangedClamped(0,local_28,local_8,local_1c,local_10,local_14);
    }
  }
  return;
}

