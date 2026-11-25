
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WMO water grid. Step is the dword at 0x00810cc0 (0x40855555). u and v are the column and row. */

void __thiscall GridMesh_PaletteCa7f10_DrawIndexed(int param_1,byte *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined3 uVar4;
  undefined3 uVar5;
  int iVar6;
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
  
  iVar6 = (int)param_2;
  iVar7 = *(int *)((int)param_2 + 0xf8) * *(int *)((int)param_2 + 0xfc);
  iVar12 = (uint)*(ushort *)((int)param_2 + 0x114) * 0x40 + *(int *)(param_1 + 0x1d8);
  thunk_GxPoolSlot_ResizeStoreDims(iVar7);
  pfVar8 = (float *)CGxDevice_CallVfuncA8();
  local_10 = *(float *)(iVar6 + 0x10c);
  pbVar11 = *(byte **)(iVar6 + 0x118);
  local_14 = 0;
  param_2 = pbVar11;
  if (0 < *(int *)(iVar6 + 0xfc)) {
    do {
      local_c = *(float *)(iVar6 + 0x108);
      local_8 = 0;
      if (0 < *(int *)(iVar6 + 0xf8)) {
        do {
          pfVar8[2] = *(float *)(pbVar11 + 4);
          *pfVar8 = local_c;
          pfVar8[1] = local_10;
          uVar1 = *(undefined1 *)(iVar12 + 0x1d);
          uVar2 = (&DAT_00ca7f10)[*pbVar11];
          uVar5 = *(undefined3 *)(iVar12 + 0x1c);
          uVar4 = *(undefined3 *)(iVar12 + 0x1c);
          uVar3 = CONCAT11(uVar2,*(undefined1 *)(iVar12 + 0x1e));
          iVar9 = thunk_CGxDevice_ReturnPtr23c();
          if (*(int *)(iVar9 + 0x1c) == 1) {
            ColorTable_PackFourBytes(CONCAT13(uStack_29,CONCAT12(uStack_2a,CONCAT11(uStack_2b,uVar2))),
                         CONCAT13(uVar2,uVar4),CONCAT13(uStack_2b,CONCAT21(uVar3,uVar1)),
                         CONCAT13(uStack_2a,CONCAT12(uStack_2b,uVar3)));
          }
          else {
            local_18 = (float)CONCAT13(uVar2,uVar5);
          }
          pfVar8[3] = local_18;
          pfVar8[4] = (float)local_8;
          pfVar8[5] = (float)local_14;
          local_c = _DAT_00810cc0 + local_c;
          local_8 = local_8 + 1;
          pbVar11 = param_2 + 8;
          pfVar8 = pfVar8 + 6;
          param_2 = pbVar11;
        } while (local_8 < *(int *)(iVar6 + 0xf8));
      }
      local_10 = _DAT_00810cc0 + local_10;
      local_14 = local_14 + 1;
    } while (local_14 < *(int *)(iVar6 + 0xfc));
  }
  CGxDevice_VtableAcThenSetByte1c();
  thunk_GxPoolSlot_ResizeStoreDims(iVar7 * 3);
  uVar10 = CGxDevice_CallVfuncA8();
  param_2 = (byte *)0x0;
  AppendIndexRuns_Mask11c_CountIntoParam4(iVar6,uVar10,0,&param_2);
  CGxDevice_VtableAcThenSetByte1c();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  CGxDevice_LoadDeclRow10();
  thunk_CGxDevice_StorePtr27ecIfDirty();
  thunk_CEffect_FillCch65_Forward3();
  return;
}

