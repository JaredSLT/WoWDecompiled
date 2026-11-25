
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGxFont_LayoutStringIntoRuns(int param_1)

{
  char cVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  float **ppfVar6;
  char **ppcVar7;
  float10 fVar8;
  float10 extraout_ST0;
  char *apcStack_a4 [2];
  float **ppfStack_9c;
  float *pfStack_98;
  float ***pppfStack_94;
  float *pfStack_90;
  uint *puStack_8c;
  int *local_88;
  int local_78;
  float local_74 [10];
  float local_4c;
  float local_48;
  undefined4 local_44;
  uint local_40;
  undefined4 uStack_3c;
  int local_38;
  float **local_34;
  int local_30;
  int local_2c;
  uint local_28;
  float *local_24;
  float **local_20;
  float *local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined1 local_5;
  
  if (((*(int *)(param_1 + 0x9c) != 0) || (*(char **)(param_1 + 0x48) == (char *)0x0)) ||
     (**(char **)(param_1 + 0x48) == '\0')) {
    return;
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  local_2c = *(int *)(param_1 + 0x6c);
  local_88 = (int *)-*(float *)(param_1 + 0x1c);
  local_38 = *(int *)(param_1 + 0x68);
  puStack_8c = (uint *)0x5cdc78;
  fVar8 = (float10)Float_ReturnOrTruncateScaled();
  uVar3 = *(uint *)(param_1 + 0x5c) & 0x80;
  local_4c = 0.0;
  if (uVar3 == 0) {
    local_44 = *(undefined4 *)(param_1 + 0x28);
    local_48 = (float)fVar8;
  }
  else {
    local_48 = 0.0;
    local_44 = 0;
  }
  local_34 = *(float ***)(param_1 + 0x2c);
  local_10 = *(float *)(param_1 + 0x58);
  ppfVar6 = *(float ***)(param_1 + 0x48);
  local_78 = 0;
  local_74[1] = 0.0;
  local_74[3] = 0.0;
  local_20 = (float **)0x0;
  local_1c = (float *)0x0;
  local_14 = 0.0;
  if (uVar3 == 0) {
    local_40 = DAT_00c2b9a0;
    uStack_3c = 0;
    local_88 = (int *)0x5cdcef;
    local_40 = TheTruncateItCalls();
    uStack_3c = 0;
    local_88 = *(int **)(param_1 + 0x1c);
    local_18 = (float)local_40;
    local_10 = (float)((float10)local_40 / extraout_ST0);
    puStack_8c = (uint *)0x5cdd0d;
    fVar8 = (float10)Float_ReturnOrTruncateScaled();
    fVar8 = fVar8 + (float10)local_18;
  }
  else {
    fVar8 = (float10)local_10 + (float10)*(float *)(param_1 + 0x1c);
  }
  local_c = (float)fVar8;
  local_5 = 1;
  local_74[0] = local_c + local_48;
  cVar1 = *(char *)ppfVar6;
  local_18 = 0.0;
  local_74[2] = local_48;
  do {
    if (((cVar1 == '\0') || (*(float *)(param_1 + 0x40) <= local_18)) ||
       (local_18 = local_18 + *(float *)(param_1 + 0x1c) + local_10, cVar1 == '\0'))
    goto LAB_005cdebc;
    puStack_8c = *(uint **)(param_1 + 0x5c);
    local_88 = &uStack_3c;
    pfStack_90 = (float *)0x0;
    pppfStack_94 = (float ***)0x5cdd6f;
    iVar4 = CGxFont_ClassifyPipeOrNewline();
    local_14 = 0.0;
    if (iVar4 == 2) {
      local_48 = local_48 - local_c;
      *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
      ppfVar6 = (float **)((int)ppfVar6 + local_30);
    }
    else {
      puStack_8c = *(uint **)(param_1 + 0x5c);
      if (((uint)puStack_8c & 1) == 0) {
        local_24 = (float *)0x0;
      }
      else {
        local_24 = *(float **)(param_1 + 0x34);
      }
      local_88 = (int *)&local_5;
      pfStack_90 = local_24;
      pppfStack_94 = &local_20;
      apcStack_a4[1] = *(char **)(param_1 + 0x3c);
      pfStack_98 = &local_14;
      apcStack_a4[0] = *(char **)(param_1 + 0x1c);
      ppfStack_9c = &local_1c;
      CGxFont_MeasureLineOrUnbroken();
      if (((local_20 == ppfVar6) || (local_20 == (float **)0x0)) ||
         ((local_1c == (float *)0x0 && (*(char *)local_20 == '\0')))) {
LAB_005cdebc:
        local_88 = (int *)0x5cdec3;
        CGxFont_ScaleExtentsFromLineCount();
        if ((*(byte *)(param_1 + 0x5c) & 0x20) == 0) {
          return;
        }
        if ((local_38 == -1) && (local_2c == -1)) {
          return;
        }
        local_88 = (int *)local_2c;
        puStack_8c = (uint *)local_38;
        pfStack_90 = (float *)0x5cdee2;
        CGxFont_SetSelectRangePaintFlags();
        return;
      }
      fVar2 = local_14;
      if (*(int *)(param_1 + 0x54) == 2) {
LAB_005cde14:
        local_88 = (int *)-fVar2;
        puStack_8c = (uint *)0x5cde28;
        fVar8 = (float10)Float_PassOrTheTruncateItCalls();
        local_4c = (float)fVar8;
      }
      else if (*(int *)(param_1 + 0x54) == 1) {
        fVar2 = local_14 * _DAT_007ffa24;
        goto LAB_005cde14;
      }
      local_28 = 0;
      if (local_78 != 0) {
        local_74[1] = local_4c;
      }
      local_88 = &local_78;
      puStack_8c = &local_28;
      pfStack_90 = &local_4c;
      pppfStack_94 = &local_34;
      pfStack_98 = local_1c;
      apcStack_a4[1] = (char *)0x5cde55;
      ppfStack_9c = ppfVar6;
      CGxFont_TessellateStringQuads();
      *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
      if (local_78 == 2) {
        pfVar5 = local_74;
        ppcVar7 = apcStack_a4;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *ppcVar7 = (char *)*pfVar5;
          pfVar5 = pfVar5 + 1;
          ppcVar7 = ppcVar7 + 1;
        }
        GXUFONTHYPERLINKINFO_AppendSlot0x20();
      }
      local_48 = local_48 - local_c;
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | local_28;
      ppfVar6 = local_20;
      if ((*(byte *)(param_1 + 0x5c) & 2) != 0) goto LAB_005cdebc;
    }
    cVar1 = *(char *)ppfVar6;
    local_74[2] = local_74[2] - local_c;
    local_74[0] = local_74[0] - local_c;
  } while( true );
}

