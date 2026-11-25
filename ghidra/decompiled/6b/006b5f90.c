
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GxDraw_OffsetPairs_Field130_Cap4000(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  short sVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  short *psVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  undefined1 local_48 [56];
  uint local_10;
  int local_c;
  uint local_8;
  
  puVar13 = &stack0xffffffac;
  thunk_DwordStack18_PushStored8();
  EGxRenderState_RecordDwordSlot8OrErr57();
  local_8 = *(uint *)(param_1 + 0x130);
  if (0x3fff < local_8) {
    local_8 = 0x4000;
  }
  iVar6 = local_8 * 2;
  Crt_chkstk_Probe();
  for (; iVar6 != 0; iVar6 = iVar6 + -1) {
    if (puVar13 != (undefined1 *)0x0) {
      ZeroFourDwords_ParamSlots0to3();
    }
    puVar13 = puVar13 + 0x10;
  }
  Crt_chkstk_Probe();
  uVar15 = *(uint *)(param_1 + 0x130);
  local_c = 0;
  while (uVar15 != 0) {
    puVar7 = (undefined4 *)&stack0xffffffac;
    uVar14 = local_8;
    if (uVar15 <= local_8) {
      uVar14 = uVar15;
    }
    uVar15 = uVar15 - uVar14;
    local_10 = 0;
    if (uVar14 != 0) {
      iVar6 = local_c * 0xc;
      psVar12 = (short *)&stack0xffffffac;
      do {
        puVar9 = (undefined4 *)(*(int *)(param_1 + 0xd0) + iVar6);
        *puVar7 = *puVar9;
        puVar7[1] = puVar9[1];
        puVar7[2] = puVar9[2];
        puVar7[3] = 0xffffff00;
        pfVar1 = (float *)(*(int *)(param_1 + 0xd4) + iVar6);
        iVar10 = *(int *)(param_1 + 0xd4) + iVar6;
        fVar2 = *(float *)(iVar10 + 4);
        fVar3 = *(float *)(iVar10 + 8);
        pfVar11 = (float *)(*(int *)(param_1 + 0xd0) + iVar6);
        iVar6 = iVar6 + 0xc;
        fVar4 = pfVar11[1];
        fVar5 = pfVar11[2];
        puVar7[4] = *pfVar1 * _DAT_008012cc + *pfVar11;
        puVar7[5] = fVar2 * _DAT_008012cc + fVar4;
        puVar7[6] = fVar3 * _DAT_008012cc + fVar5;
        puVar7[7] = 0xffffff00;
        sVar8 = (short)local_10 * 2;
        *psVar12 = sVar8;
        puVar7 = puVar7 + 8;
        psVar12[1] = sVar8 + 1;
        local_10 = local_10 + 1;
        psVar12 = psVar12 + 2;
      } while (local_10 < uVar14);
    }
    local_c = local_c + uVar14;
    CGxDevice_CopyFiveStreamsThenLoadDecl(0x10,0,0,local_48,0x10,0,0,0,0);
    CGxDevice_ResizeThenDefaultWHStore27ec();
    thunk_CEffect_FillCch65_Forward3();
  }
  thunk_CGxDevice_PopStateIdStack18();
  return;
}

