
undefined4 __fastcall
Zlib_InflateBuildHuffmanTable(int param_1,int param_2,uint param_3,int *param_4,uint *param_5,ushort *param_6)

{
  ushort uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  ushort *puVar13;
  ushort auStack_80 [16];
  ushort local_60 [16];
  int local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  ushort *local_28;
  ushort *local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  ushort *local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  puVar13 = param_6;
  local_30 = param_1;
  uVar4 = 0;
  local_40 = param_2;
  puVar12 = local_60;
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar12[0] = 0;
    puVar12[1] = 0;
    puVar12 = puVar12 + 2;
  }
  if (param_3 != 0) {
    do {
      local_60[*(ushort *)(param_2 + uVar4 * 2)] = local_60[*(ushort *)(param_2 + uVar4 * 2)] + 1;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_3);
  }
  local_8 = *param_5;
  uVar4 = 0xf;
  local_c = 0xf;
  do {
    if (local_60[uVar4] != 0) break;
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  local_c = uVar4;
  if (uVar4 < local_8) {
    local_8 = uVar4;
  }
  if (uVar4 == 0) {
    *(undefined4 *)*param_4 = 0x140;
    iVar6 = *param_4;
    *param_4 = iVar6 + 4;
    *(undefined4 *)(iVar6 + 4) = 0x140;
    *param_4 = *param_4 + 4;
    *param_5 = 1;
    return 0;
  }
  local_18 = 1;
  do {
    if (local_60[local_18] != 0) break;
    local_18 = local_18 + 1;
  } while (local_18 < 0x10);
  if (local_8 < local_18) {
    local_8 = local_18;
  }
  iVar6 = 1;
  uVar5 = 1;
  do {
    iVar6 = iVar6 * 2 - (uint)local_60[uVar5];
    if (iVar6 < 0) {
      return 0xffffffff;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x10);
  if ((0 < iVar6) && ((local_30 == 0 || (uVar4 != 1)))) {
    return 0xffffffff;
  }
  auStack_80[1] = 0;
  uVar4 = 2;
  do {
    uVar5 = uVar4 + 2;
    *(short *)((int)auStack_80 + uVar4 + 2) =
         *(short *)((int)auStack_80 + uVar4) + *(short *)((int)local_60 + uVar4);
    uVar4 = uVar5;
  } while (uVar5 < 0x1e);
  uVar4 = 0;
  if (param_3 != 0) {
    do {
      uVar1 = *(ushort *)(param_2 + uVar4 * 2);
      if (uVar1 != 0) {
        param_6[auStack_80[uVar1]] = (ushort)uVar4;
        auStack_80[*(ushort *)(param_2 + uVar4 * 2)] =
             auStack_80[*(ushort *)(param_2 + uVar4 * 2)] + 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_3);
  }
  if (local_30 == 0) {
    local_24 = param_6;
    local_28 = param_6;
    local_20 = 0x13;
  }
  else if (local_30 == 1) {
    local_28 = (ushort *)&DAT_00815436;
    local_24 = (ushort *)&DAT_00815476;
    local_20 = 0x100;
  }
  else {
    local_28 = (ushort *)&DAT_008156b8;
    local_24 = (ushort *)&DAT_008156f8;
    local_20 = -1;
  }
  local_10 = *param_4;
  local_34 = 0xffffffff;
  local_2c = 1 << ((byte)local_8 & 0x1f);
  uVar4 = 0;
  param_6 = (ushort *)0x0;
  local_1c = local_2c;
  local_3c = local_2c - 1;
  if ((local_30 == 1) && (0x505 < local_2c)) {
    return 1;
  }
  local_14 = puVar13;
  local_38 = local_18;
  do {
    uVar5 = local_18;
    bVar9 = (byte)uVar4;
    bVar3 = (char)local_38 - bVar9;
    uVar10 = (uint)*local_14;
    if ((int)uVar10 < local_20) {
      param_3 = (uint)CONCAT21(*local_14,bVar3) << 8;
    }
    else if (local_20 < (int)uVar10) {
      param_3 = CONCAT22(local_28[uVar10],CONCAT11(bVar3,(char)local_24[uVar10]));
    }
    else {
      param_3 = CONCAT31((uint3)bVar3,0x60);
    }
    iVar6 = 1 << ((char)local_38 - bVar9 & 0x1f);
    piVar7 = (int *)(local_10 + (((uint)param_6 >> (bVar9 & 0x1f)) + local_2c) * 4);
    uVar10 = local_2c;
    do {
      uVar10 = uVar10 - iVar6;
      piVar7 = piVar7 + -iVar6;
      *piVar7 = param_3;
    } while (uVar10 != 0);
    cVar2 = (char)local_18;
    for (uVar10 = 1 << (cVar2 - 1U & 0x1f); ((uint)param_6 & uVar10) != 0; uVar10 = uVar10 >> 1) {
    }
    if (uVar10 == 0) {
      param_6 = (ushort *)0x0;
    }
    else {
      param_6 = (ushort *)((uVar10 - 1 & (uint)param_6) + uVar10);
    }
    puVar13 = local_14 + 1;
    local_60[local_18] = local_60[local_18] - 1;
    local_14 = puVar13;
    if (local_60[uVar5] == 0) {
      if (uVar5 == local_c) {
        param_3._0_2_ = CONCAT11(cVar2 - bVar9,0x40);
        param_3 = (uint)(ushort)param_3;
        break;
      }
      uVar5 = (uint)*(ushort *)(local_40 + (uint)*puVar13 * 2);
      local_18 = uVar5;
    }
    local_38 = uVar5;
    if (local_8 < uVar5) {
      uVar10 = local_3c & (uint)param_6;
      local_38 = uVar10;
      local_38 = uVar5;
      if (uVar10 != local_34) {
        if (uVar4 == 0) {
          uVar4 = local_8;
        }
        local_10 = local_10 + local_2c * 4;
        iVar8 = uVar5 - uVar4;
        uVar11 = uVar4 + iVar8;
        iVar6 = 1 << ((byte)iVar8 & 0x1f);
        if (uVar11 < local_c) {
          puVar13 = local_60 + uVar11;
          do {
            uVar1 = *puVar13;
            uVar5 = local_18;
            if ((int)(iVar6 - (uint)uVar1) < 1) break;
            iVar8 = iVar8 + 1;
            uVar11 = uVar11 + 1;
            puVar13 = puVar13 + 1;
            iVar6 = (iVar6 - (uint)uVar1) * 2;
          } while (uVar11 < local_c);
        }
        local_2c = 1 << ((byte)iVar8 & 0x1f);
        local_1c = local_1c + local_2c;
        if ((local_30 == 1) && (0x505 < local_1c)) {
          return 1;
        }
        *(byte *)(*param_4 + uVar10 * 4) = (byte)iVar8;
        local_38 = uVar5;
        *(undefined1 *)(*param_4 + 1 + uVar10 * 4) = (undefined1)local_8;
        local_34 = uVar10;
        *(short *)(*param_4 + 2 + uVar10 * 4) = (short)(local_10 - *param_4 >> 2);
      }
    }
  } while( true );
joined_r0x007350de:
  if (param_6 == (ushort *)0x0) {
LAB_00735136:
    *param_4 = *param_4 + local_1c * 4;
    *param_5 = local_8;
    return 0;
  }
  if ((uVar4 != 0) && ((local_3c & (uint)param_6) != local_34)) {
    local_10 = *param_4;
    uVar4 = 0;
    param_3._0_2_ = CONCAT11((undefined1)local_8,(undefined1)param_3);
    param_3 = (uint)(ushort)param_3;
    uVar5 = local_8;
  }
  *(uint *)(local_10 + ((uint)param_6 >> ((byte)uVar4 & 0x1f)) * 4) = param_3;
  for (uVar10 = 1 << ((char)uVar5 - 1U & 0x1f); ((uint)param_6 & uVar10) != 0; uVar10 = uVar10 >> 1)
  {
  }
  if (uVar10 == 0) goto LAB_00735136;
  param_6 = (ushort *)((uVar10 - 1 & (uint)param_6) + uVar10);
  goto joined_r0x007350de;
}

