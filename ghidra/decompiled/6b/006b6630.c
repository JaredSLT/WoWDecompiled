
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GridMesh_DayNightByte_DrawIfIndices(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  float fVar3;
  undefined2 uVar4;
  undefined3 uVar5;
  undefined3 uVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  undefined4 uVar10;
  byte *pbVar11;
  int iVar12;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  float local_18;
  int local_14;
  float local_10;
  float local_c;
  int local_8;
  
  if ((DAT_00c9607c != '\0') && (iVar7 = GxShader_ReadField2c(), iVar7 != 0)) {
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    EGxRenderState_RecordIntOrErr57(0xffffffff);
    EGxRenderState_RecordFloatOrErr57(DAT_008102e8);
  }
  iVar12 = *(int *)(param_1 + 0xfc) * *(int *)(param_1 + 0xf8);
  iVar7 = WorldFrame_FillDayNight_Ptr();
  thunk_GxPoolSlot_ResizeStoreDims(iVar12);
  pfVar8 = (float *)CGxDevice_CallVfuncA8();
  pbVar11 = *(byte **)(param_1 + 0x118);
  local_10 = *(float *)(param_1 + 0x10c);
  local_14 = 0;
  if (0 < *(int *)(param_1 + 0xfc)) {
    do {
      local_c = *(float *)(param_1 + 0x108);
      local_8 = 0;
      if (0 < *(int *)(param_1 + 0xf8)) {
        fVar3 = (float)local_14;
        do {
          pfVar8[2] = *(float *)(pbVar11 + 4);
          *pfVar8 = local_c;
          pfVar8[1] = local_10;
          pfVar8[3] = 0.0;
          pfVar8[4] = 0.0;
          pfVar8[5] = 1.0;
          uVar1 = *(undefined1 *)(iVar7 + 0xed);
          uVar2 = (&DAT_00ca7f10)[*pbVar11];
          uVar6 = *(undefined3 *)(iVar7 + 0xec);
          uVar5 = *(undefined3 *)(iVar7 + 0xec);
          uVar4 = CONCAT11(uVar2,*(undefined1 *)(iVar7 + 0xee));
          iVar9 = thunk_CGxDevice_ReturnPtr23c();
          if (*(int *)(iVar9 + 0x1c) == 1) {
            ColorTable_PackFourBytes(CONCAT13(uStack_29,CONCAT12(uStack_2a,CONCAT11(uStack_2b,uVar2))),
                         CONCAT13(uVar2,uVar5),CONCAT13(uStack_2b,CONCAT21(uVar4,uVar1)),
                         CONCAT13(uStack_2a,CONCAT12(uStack_2b,uVar4)));
          }
          else {
            local_18 = (float)CONCAT13(uVar2,uVar6);
          }
          pfVar8[6] = local_18;
          pfVar8[7] = (float)local_8;
          pfVar8[8] = fVar3;
          local_c = _DAT_00810cc0 + local_c;
          local_8 = local_8 + 1;
          pfVar8 = pfVar8 + 9;
          pbVar11 = pbVar11 + 8;
        } while (local_8 < *(int *)(param_1 + 0xf8));
      }
      local_10 = _DAT_00810cc0 + local_10;
      local_14 = local_14 + 1;
    } while (local_14 < *(int *)(param_1 + 0xfc));
  }
  CGxDevice_VtableAcThenSetByte1c();
  thunk_GxPoolSlot_ResizeStoreDims(iVar12 * 3);
  uVar10 = CGxDevice_CallVfuncA8();
  local_18 = 0.0;
  AppendIndexRuns_Mask11c_CountIntoParam4(param_1,uVar10,0,&local_18);
  CGxDevice_VtableAcThenSetByte1c();
  if (local_18 != 0.0) {
    CGxDevice_LoadDeclRow10();
    thunk_CGxDevice_StorePtr27ecIfDirty();
    thunk_CEffect_FillCch65_Forward3();
  }
  if ((DAT_00c9607c != '\0') && (iVar7 = GxShader_ReadField2c(), iVar7 != 0)) {
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    EGxRenderState_RecordIntOrErr57(0);
    EGxRenderState_RecordFloatOrErr57(0);
  }
  EGxRenderState_RecordIntOrErr57(0xffffffff);
  return;
}

