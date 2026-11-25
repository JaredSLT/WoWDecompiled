
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: The plate function */

void __fastcall ThePlateFunction(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined2 *puVar9;
  float *pfVar10;
  float *pfVar11;
  float10 fVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  char local_4f8;
  undefined4 local_4f7;
  undefined1 local_f8 [64];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [8];
  float local_28;
  int local_24;
  int *local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 *local_8;
  
  if (*(int *)(param_1 + 0x10) == 0 && *(int *)(param_1 + 0x14) == 0) {
    return;
  }
  piVar5 = (int *)TheTypedLookup(*(int *)(param_1 + 0x10),*(int *)(param_1 + 0x14),0xb6);
  if (piVar5 == (int *)0x0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x1c) = DAT_00ce8724;
  local_20 = piVar5;
  local_1c = Unit_C_RelationMaskBit(DAT_00ce8720);
  piVar1 = (int *)(param_1 + 8);
  local_34 = (uint)(*(int *)(param_1 + 8) != 0);
  Unit_C_OutVecFromAttachOrRaisedZ(local_30);
  iVar6 = (**(code **)(*piVar5 + 0x14))(&local_14);
  fVar2 = local_28 - *(float *)(iVar6 + 8);
  local_8 = (undefined4 *)0x3e4ccccd;
  if (_DAT_008112a8 < fVar2) {
    local_8 = (undefined4 *)((fVar2 / _DAT_008112a8) * _DAT_008112ac * _DAT_0080679c);
  }
  if (local_1c == 0) {
    if (*piVar1 != 0) {
      FontGlyph_UnlinkNodeThenRelinkClear();
    }
    goto LAB_006c709a;
  }
  if ((*(uint *)(param_1 + 0x18) & 2) != 0) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffffd;
    (**(code **)(*piVar5 + 0x2c))(param_1 + 0xc);
    if ((*piVar1 != 0) && ((*(byte *)(param_1 + 0x18) & 1) == 0)) {
      FontGlyph_SetColorOrError57();
    }
  }
  if (*piVar1 == 0) {
LAB_006c6f9c:
    *piVar1 = 0;
    local_4f8 = DAT_00882748;
    puVar8 = &local_4f7;
    for (iVar6 = 0xff; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    *(undefined2 *)puVar8 = 0;
    *(undefined1 *)((int)puVar8 + 2) = 0;
    uVar7 = FOREIGN_SERVER_LABEL(DAT_00ce8720,&local_4f8,0x400);
    local_10._0_2_ = (undefined2)uVar7;
    local_10._2_2_ = (ushort)(uVar7 >> 0x10);
    uStack_c._0_2_ = 0;
    uStack_c._2_2_ = 0;
    *(float *)(param_1 + 0x30) = (float)uVar7 * (float)local_8;
    if ((DAT_00ce8738 != 0) && (local_4f8 != '\0')) {
      uVar20 = 0;
      iVar6 = param_1 + 0xc;
      uVar19 = 200;
      uVar18 = 1;
      uVar17 = 2;
      uVar16 = 0;
      uVar15 = 0x47c35000;
      uVar14 = 0x47c35000;
      puVar8 = &local_14;
      local_14 = 0;
      local_10._0_2_ = 0;
      local_10._2_2_ = 0;
      uStack_c._0_2_ = 0;
      uStack_c._2_2_ = 0;
      puVar13 = local_8;
      piVar5 = piVar1;
      CSimpleFontString_ExpandPipeCodes(local_8,puVar8,0x47c35000,0x47c35000,0,piVar1,2,1,200,iVar6,0);
      CGxString_AllocSetupOrError57(puVar13,puVar8,uVar14,uVar15,uVar16,piVar5,uVar17,uVar18,uVar19,iVar6,uVar20);
    }
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffffe;
    piVar5 = local_20;
  }
  else if ((*(byte *)(param_1 + 0x18) & 1) != 0) {
    if (*piVar1 != 0) {
      FontGlyph_UnlinkNodeThenRelinkClear();
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    goto LAB_006c6f9c;
  }
  if (*piVar1 != 0) {
    CGxStringBatch_InsertFontDescIfBoth();
    local_28 = local_28 + *(float *)(param_1 + 0x30);
    CGxFont_SetTextPosOrSErr57();
    thunk_CGxFont_DrawQueuedBatches();
  }
LAB_006c709a:
  uVar7 = RaidTarget_IndexForGuid(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  if (((uVar7 < 8) && (piVar5[0x398] == 0)) && (cVar4 = Unit_C_IsDeadOrGhost(), cVar4 == '\0')) {
    if (local_1c != 0) {
      local_28 = (float)local_8 + local_28;
    }
    local_78 = 0x3f800000;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0x3f800000;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0x3f800000;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0x3f800000;
    thunk_CGxDevice_CopyMatrixAtIndex1ac0();
    thunk_DwordStack18_PushStored8();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    local_38 = thunk_GxPoolSlot_ResizeStoreDims(4);
    puVar8 = (undefined4 *)CGxDevice_CallVfuncA8();
    local_10._0_2_ = (undefined2)(uVar7 >> 2);
    local_10._2_2_ = (ushort)(uVar7 >> 0x12);
    fVar2 = (float)(uVar7 & 3) * _DAT_008029b0;
    local_8 = &DAT_00ce875c;
    fVar3 = (float)CONCAT22(local_10._2_2_,(undefined2)local_10) * _DAT_008029b0;
    local_24 = 4;
    pfVar10 = (float *)&DAT_00ce873c;
    pfVar11 = (float *)(puVar8 + 3);
    do {
      *puVar8 = *local_8;
      puVar8[1] = local_8[1];
      puVar8[2] = local_8[2];
      local_10 = fVar2 + *pfVar10;
      local_8 = local_8 + 3;
      uStack_c = fVar3 + pfVar10[1];
      *pfVar11 = local_10;
      puVar8 = puVar8 + 5;
      pfVar11[1] = uStack_c;
      local_24 = local_24 + -1;
      pfVar10 = pfVar10 + 2;
      pfVar11 = pfVar11 + 5;
    } while (local_24 != 0);
    CGxDevice_VtableAcThenSetByte1c();
    CGxDevice_LoadDeclRow10();
    thunk_GxPoolSlot_ResizeStoreDims(6);
    puVar9 = (undefined2 *)CGxDevice_CallVfuncA8();
    *puVar9 = 0;
    puVar9[1] = 1;
    puVar9[2] = 3;
    puVar9[3] = 3;
    puVar9[4] = 1;
    puVar9[5] = 2;
    CGxDevice_VtableAcThenSetByte1c();
    thunk_CGxDevice_StorePtr27ecIfDirty();
    thunk_thunk_GxMatrixRecord_PushCopySlot();
    Texture_WaitField140OrError57(0);
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    local_b8 = 0x3f800000;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0x3f800000;
    local_a0 = 0;
    local_9c = 0;
    local_98 = 0;
    local_94 = 0;
    local_90 = 0x3f800000;
    local_8c = 0;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    local_7c = 0x3f800000;
    uVar14 = TransformOfAPoint(&local_78);
    Mat44_AddTransformedOffset(uVar14);
    fVar12 = (float10)TheDeterminant();
    Mat4_InverseScaledByRecip(local_f8,(float)fVar12);
    Mat4_CopyProduct16(local_f8);
    thunk_GxMatrixRecord_Copy16IntoDirtySlot();
    local_18 = 3;
    local_14 = 0;
    local_10._0_2_ = 6;
    local_10._2_2_ = 0;
    uStack_c._0_2_ = 3;
    thunk_CEffect_FillCch65_Forward3();
    thunk_thunk_GxMatrixRecord_PopIndex();
    thunk_CGxDevice_PopStateIdStack18();
  }
  if (local_1c != local_34) {
    Unit_C_QueueAnimIdBeOr0();
  }
  return;
}

