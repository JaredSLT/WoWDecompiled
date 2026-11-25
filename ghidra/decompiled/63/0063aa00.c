
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gxResolution_Set(undefined4 param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 *puVar10;
  char *pcVar11;
  char *pcVar12;
  char local_148 [36];
  undefined4 local_124 [55];
  char local_48 [16];
  undefined4 local_38;
  uint local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  local_20 = -1;
  local_1c = -1;
  Crt_sprintf_CntStrlen(param_1,s__d_c_d_00837038,&local_20,(int)&param_1 + 3,&local_1c);
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  if (*(int *)(DAT_00c4ec08 + 0x28) != 0) {
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    thunk_CGxMonitorMode_CollectPrimaryModes();
    uVar9 = 0;
    local_24 = 0;
    if (local_34 != 0) {
      iVar7 = 0;
      uVar6 = 0;
      iVar3 = local_30;
      do {
        local_18 = *(uint *)(iVar7 + iVar3);
        local_28 = *(int *)(iVar7 + 4 + iVar3);
        if ((((_DAT_00804570 <= (float)(int)local_18 / (float)local_28) && (0x27f < (int)local_18))
            && (0x1df < local_28)) &&
           ((local_18 != uVar9 || (*(uint *)(iVar7 + 4 + iVar3) != uVar6)))) {
          uVar9 = *(uint *)(iVar7 + iVar3);
          uVar6 = *(uint *)(iVar7 + 4 + iVar3);
          C2iVector_Grow(1,1);
          puVar1 = (uint *)(local_c + local_10 * 8);
          local_10 = local_10 + 1;
          iVar3 = local_30;
          if (puVar1 != (uint *)0x0) {
            *puVar1 = uVar9;
            puVar1[1] = uVar6;
          }
        }
        local_24 = local_24 + 1;
        iVar7 = iVar7 + 0x10;
      } while (local_24 < local_34);
    }
    CGxMonitorMode_Free();
    if (local_10 != 0) goto LAB_0063ac49;
  }
  C2iVector_Grow(1,1);
  puVar10 = (undefined4 *)(local_c + local_10 * 8);
  local_10 = local_10 + 1;
  if (puVar10 != (undefined4 *)0x0) {
    *puVar10 = 0x280;
    puVar10[1] = 0x1e0;
  }
  C2iVector_Grow(1,1);
  puVar10 = (undefined4 *)(local_c + local_10 * 8);
  local_10 = local_10 + 1;
  if (puVar10 != (undefined4 *)0x0) {
    *puVar10 = 800;
    puVar10[1] = 600;
  }
  C2iVector_Grow(1,1);
  puVar10 = (undefined4 *)(local_c + local_10 * 8);
  local_10 = local_10 + 1;
  if (puVar10 != (undefined4 *)0x0) {
    *puVar10 = 0x400;
    puVar10[1] = 0x300;
  }
  C2iVector_Grow(1,1);
  puVar10 = (undefined4 *)(local_c + local_10 * 8);
  local_10 = local_10 + 1;
  if (puVar10 != (undefined4 *)0x0) {
    *puVar10 = 0x480;
    puVar10[1] = 0x360;
  }
  C2iVector_Grow(1,1);
  puVar10 = (undefined4 *)(local_c + local_10 * 8);
  local_10 = local_10 + 1;
  if (puVar10 != (undefined4 *)0x0) {
    *puVar10 = 0x500;
    puVar10[1] = 0x3c0;
  }
  C2iVector_Grow(1,1);
  puVar10 = (undefined4 *)(local_c + local_10 * 8);
  local_10 = local_10 + 1;
  if (puVar10 != (undefined4 *)0x0) {
    *puVar10 = 0x500;
    puVar10[1] = 0x400;
  }
  C2iVector_Grow(1,1);
  puVar10 = (undefined4 *)(local_c + local_10 * 8);
  local_10 = local_10 + 1;
  if (puVar10 != (undefined4 *)0x0) {
    *puVar10 = 0x640;
    puVar10[1] = 0x4b0;
  }
LAB_0063ac49:
  uVar9 = local_10;
  uVar6 = 0;
  if (local_10 != 0) {
    do {
      if ((local_20 == *(int *)(local_c + uVar6 * 8)) &&
         (local_1c == *(int *)(local_c + 4 + uVar6 * 8))) break;
      uVar6 = uVar6 + 1;
    } while (uVar6 < local_10);
  }
  if (uVar6 != local_10) {
    _DAT_00c4eba8 = local_20;
    _DAT_00c4ebac = local_1c;
    ConsoleClient_WriteLine();
    if (local_c != 0) {
      SMem3_FreeLockedAlways1(local_c,s___AVC2iVector_NTempest___00842938,0xfffffffe,0);
    }
    return 1;
  }
  pcVar8 = s_invalid_resolution__must_be_one_o_00865020;
  pcVar12 = local_148;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar12 = pcVar12 + 4;
  }
  uVar6 = 0;
  puVar10 = local_124;
  for (iVar3 = 0x37; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  if (uVar9 != 0) {
    do {
      if (uVar6 != 0) {
        iVar3 = -1;
        pcVar8 = local_148;
        do {
          pcVar12 = pcVar8;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar12 = pcVar8 + 1;
          cVar2 = *pcVar8;
          pcVar8 = pcVar12;
        } while (cVar2 != '\0');
        *(undefined2 *)(pcVar12 + -1) = DAT_0084480c;
        pcVar12[1] = DAT_0084480e;
      }
      uVar9 = SStr_Len(local_148);
      if (100 < uVar9) {
        ConsoleClient_WriteLine();
        local_148[0] = '\0';
      }
      SStr_PrintfVaStack(local_48,0x20,s__dx_d_00837c9c,*(undefined4 *)(local_c + uVar6 * 8),
                   *(undefined4 *)(local_c + 4 + uVar6 * 8));
      uVar9 = local_10;
      uVar4 = 0xffffffff;
      pcVar8 = local_48;
      do {
        pcVar12 = pcVar8;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar12 = pcVar8 + 1;
        cVar2 = *pcVar8;
        pcVar8 = pcVar12;
      } while (cVar2 != '\0');
      uVar4 = ~uVar4;
      iVar3 = -1;
      local_18 = uVar4;
      pcVar8 = local_148;
      do {
        pcVar11 = pcVar8;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar11 = pcVar8 + 1;
        cVar2 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar2 != '\0');
      pcVar8 = pcVar12 + -uVar4;
      pcVar12 = pcVar11 + -1;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar12 = pcVar12 + 4;
      }
      uVar6 = uVar6 + 1;
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar12 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar12 = pcVar12 + 1;
      }
    } while (uVar6 < uVar9);
  }
  ConsoleClient_WriteLine();
  if (local_c != 0) {
    SMem3_FreeLockedAlways1(local_c,s___AVC2iVector_NTempest___00842938,0xfffffffe,0);
  }
  return 0;
}

