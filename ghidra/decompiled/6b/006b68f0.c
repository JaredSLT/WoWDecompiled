
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WMO magma and slime grid. UV is signed int16 times the dword at 0x0080a8ac (1/256). */

void GridMesh_ShortUv_PushMatrixIfMask4(int param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  float *pfVar8;
  short *psVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int local_8;
  
  iVar5 = param_1;
  iVar10 = *(int *)(param_1 + 0xf8) * *(int *)(param_1 + 0xfc);
  thunk_GxPoolSlot_ResizeStoreDims(iVar10);
  pfVar6 = (float *)CGxDevice_CallVfuncA8();
  fVar1 = *(float *)(iVar5 + 0x10c);
  psVar9 = *(short **)(iVar5 + 0x118);
  local_8 = 0;
  if (0 < *(int *)(iVar5 + 0xfc)) {
    iVar12 = *(int *)(iVar5 + 0xf8);
    do {
      fVar2 = *(float *)(iVar5 + 0x108);
      param_1 = 0;
      if (0 < iVar12) {
        pfVar8 = pfVar6 + 4;
        do {
          fVar3 = *(float *)(psVar9 + 2);
          *pfVar6 = fVar2;
          pfVar6[1] = fVar1;
          pfVar6[2] = fVar3;
          pfVar8[-1] = -NAN;
          sVar4 = psVar9[1];
          param_1 = param_1 + 1;
          pfVar6 = pfVar6 + 6;
          *pfVar8 = (float)(int)*psVar9 * _DAT_0080a8ac;
          psVar9 = psVar9 + 4;
          pfVar8[1] = (float)(int)sVar4 * _DAT_0080a8ac;
          fVar2 = fVar2 + _DAT_00810cc0;
          iVar12 = *(int *)(iVar5 + 0xf8);
          pfVar8 = pfVar8 + 6;
        } while (param_1 < iVar12);
      }
      fVar1 = fVar1 + _DAT_00810cc0;
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(iVar5 + 0xfc));
  }
  CGxDevice_VtableAcThenSetByte1c();
  thunk_GxPoolSlot_ResizeStoreDims(iVar10 * 3);
  uVar7 = CGxDevice_CallVfuncA8();
  param_1 = 0;
  AppendIndexRuns_Mask11c_CountIntoParam4(iVar5,uVar7,0,&param_1);
  CGxDevice_VtableAcThenSetByte1c();
  uVar11 = param_2 & 0xc;
  if (uVar11 == 4) {
    thunk___cintrindisp2();
    thunk_GxMatrixRecord_PushThenCopy16();
    EGxRenderState_RecordDwordSlot8OrErr57();
  }
  EGxRenderState_RecordDwordSlot8OrErr57();
  CGxDevice_LoadDeclRow10();
  thunk_CGxDevice_StorePtr27ecIfDirty();
  thunk_CEffect_FillCch65_Forward3();
  if (uVar11 == 4) {
    thunk_thunk_GxMatrixRecord_PopIndex();
  }
  return;
}

