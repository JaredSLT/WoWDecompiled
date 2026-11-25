
uint __fastcall Raster_SweepProfileBands(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint *puVar4;
  bool bVar5;
  undefined4 *puVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int local_30;
  int local_24;
  uint *local_20;
  uint *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint *local_c;
  uint *local_8;
  
  StoreZeroAtArg();
  StoreZeroAtArg();
  StoreZeroAtArg();
  local_24 = (int)param_1[0x14] >> ((byte)*param_1 & 0x1f);
  local_14 = (int)param_1[0x15] >> ((byte)*param_1 & 0x1f);
  puVar6 = (undefined4 *)param_1[0x18];
  while (puVar6 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)puVar6[1];
    uVar1 = *(ushort *)(puVar6 + 5);
    iVar8 = (ushort)(*(short *)(puVar6 + 4) + uVar1) - 1;
    if ((short)uVar1 < (short)local_14) {
      local_14 = (uint)uVar1;
    }
    bVar5 = (short)local_24 < (short)iVar8;
    if (bVar5) {
      local_24 = iVar8;
    }
    *puVar6 = 0;
    InsertSortedByHeadInt();
    puVar6 = puVar2;
  }
  if (param_1[0xd] == 0) {
    param_1[0xc] = 0x14;
    return 1;
  }
  (*(code *)param_1[0x2a])(&local_24);
  for (uVar11 = local_18; uVar11 != 0; uVar11 = *(uint *)(uVar11 + 4)) {
    *(short *)(uVar11 + 0x18) = *(short *)(uVar11 + 0x14) - (short)local_14;
  }
  iVar8 = param_1[0xd];
  local_30 = 0;
  if ((0 < iVar8) && (*(int *)(param_1[9] + iVar8 * -4) == (int)(short)local_14)) {
    param_1[0xd] = iVar8 + -1;
  }
  local_10 = local_14;
  uVar9 = local_18;
  uVar10 = local_14;
  uVar11 = param_1[0xd];
  while( true ) {
    uVar12 = local_18;
    if ((int)uVar11 < 1) {
      if ((short)uVar10 <= (short)local_24) {
        do {
          uVar9 = (*(code *)param_1[0x2d])();
          uVar10 = uVar10 + 1;
        } while ((short)uVar10 <= (short)local_24);
      }
      return uVar9 & 0xffffff00;
    }
    while (uVar11 = uVar12, uVar11 != 0) {
      *(short *)(uVar11 + 0x18) = *(short *)(uVar11 + 0x18) - (short)local_30;
      uVar12 = *(uint *)(uVar11 + 4);
      if (*(short *)(uVar11 + 0x18) == 0) {
        UnlinkNodeMatchingArg();
        if ((*(int *)(uVar11 + 0xc) == -1) || (*(int *)(uVar11 + 0xc) == 1)) {
          InsertSortedByHeadInt();
        }
      }
    }
    WalkList_SortAscendingByHead();
    WalkList_SortAscendingByHead();
    uVar1 = *(ushort *)(param_1[9] + param_1[0xd] * -4);
    param_1[0xd] = param_1[0xd] + -1;
    local_30 = uVar1 - local_10;
    uVar11 = local_10;
    puVar3 = local_8;
    if ((short)local_10 < (short)uVar1) break;
joined_r0x007dc3aa:
    while (uVar10 = local_10, local_10 = uVar11, puVar4 = local_c, puVar3 != (uint *)0x0) {
      puVar4 = puVar3 + 4;
      puVar3 = (uint *)puVar3[1];
      local_10 = uVar10;
      if (*puVar4 == 0) {
        local_10 = uVar11;
        UnlinkNodeMatchingArg();
        uVar11 = local_10;
        local_10 = uVar10;
      }
    }
    while (puVar4 != (uint *)0x0) {
      puVar3 = puVar4 + 4;
      puVar4 = (uint *)puVar4[1];
      if (*puVar3 == 0) {
        UnlinkNodeMatchingArg();
      }
    }
    uVar9 = param_1[0xd];
    uVar11 = uVar9;
  }
  do {
    sVar7 = 0;
    local_1c = local_8;
    local_20 = local_c;
    if (local_8 != (uint *)0x0) {
      do {
        uVar11 = *local_1c;
        uVar9 = *local_20;
        uVar10 = uVar11;
        if ((int)uVar9 < (int)uVar11) {
          uVar10 = uVar9;
          uVar9 = uVar11;
        }
        iVar8 = param_1[1];
        if (iVar8 < (int)(uVar9 - uVar10)) {
LAB_007dc312:
          (*(code *)param_1[0x2b])(uVar10,uVar9,local_1c,local_20);
        }
        else {
          uVar12 = iVar8 + -1 + uVar9 & -iVar8;
          uVar11 = -iVar8 & uVar10;
          if ((*(char *)(param_1 + 0x2e) == '\0') ||
             (((int)uVar11 <= (int)uVar12 && (uVar12 != iVar8 + uVar11)))) goto LAB_007dc312;
          *local_1c = uVar10;
          *local_20 = uVar9;
          sVar7 = sVar7 + 1;
          *(undefined2 *)(local_1c + 6) = 1;
        }
        local_1c = (uint *)local_1c[1];
        local_20 = (uint *)local_20[1];
      } while (local_1c != (uint *)0x0);
      local_1c = (uint *)0x0;
      puVar3 = local_c;
      puVar4 = local_8;
      if (0 < sVar7) {
        for (; puVar4 != (uint *)0x0; puVar4 = (uint *)puVar4[1]) {
          if ((short)puVar4[6] != 0) {
            *(undefined2 *)(puVar4 + 6) = 0;
            (*(code *)param_1[0x2c])(*puVar4,*puVar3,puVar4,puVar3);
          }
          puVar3 = (uint *)puVar3[1];
        }
      }
    }
    (*(code *)param_1[0x2d])();
    local_10 = local_10 + 1;
    uVar11 = local_10;
    puVar3 = local_8;
    if ((short)uVar1 <= (short)local_10) goto joined_r0x007dc3aa;
    WalkList_SortAscendingByHead();
    WalkList_SortAscendingByHead();
  } while( true );
}

