
void __fastcall OsISoundCache_AllocBlocks(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint local_14;
  uint local_c;
  uint local_8;
  
  if (param_1 < 1) {
    param_1 = 1;
  }
  else if (0x10 < param_1) {
    param_1 = 0x10;
  }
  local_c = (int)(param_1 * 0x100000 + (param_1 * 0x100000 >> 0x1f & 0xfffU)) >> 0xc;
  iVar8 = 0;
  puVar3 = (uint *)SMem3_AllocThenZeroIfFlag8(local_c * 0x1028 + 4,s_E__build_buildWoW_ENGINE_SOURCE__0087d528,
                                0x35,0);
  if (puVar3 == (uint *)0x0) {
    DAT_00cf5728 = (uint *)0x0;
  }
  else {
    *puVar3 = local_c;
    DAT_00cf5728 = puVar3 + 1;
    if (-1 < (int)(local_c - 1)) {
      puVar3 = puVar3 + 5;
      uVar6 = local_c;
      do {
        puVar3[-3] = 0;
        puVar3[-2] = 0;
        puVar3[-1] = 0;
        *puVar3 = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3 = puVar3 + 0x40a;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  iVar1 = DAT_00cf571c;
  uVar6 = DAT_00cf571c + 1;
  if (uVar6 < local_c) {
    if (local_c < 0x2001) {
      bVar5 = 0;
      for (uVar7 = local_c; 1 < uVar7; uVar7 = uVar7 >> 1) {
        bVar5 = bVar5 + 1;
      }
      local_8 = 1 << (bVar5 & 0x1f);
      if (local_8 < local_c) {
        local_8 = local_8 << 1;
      }
    }
    else {
      local_8 = 0x2000;
    }
    OsISoundCache_InitListHead();
    OsISoundCache_SetLinkOffset(4);
    uVar7 = 0;
    if (iVar1 != -1) {
      do {
        while ((uVar2 = *(uint *)(iVar8 + 8 + DAT_00cf5714), (uVar2 & 1) == 0 && (uVar2 != 0))) {
          SoundFileDataCacheBlock_UnlinkThenInsert(uVar2,2,0);
        }
        uVar7 = uVar7 + 1;
        iVar8 = iVar8 + 0xc;
      } while (uVar7 < uVar6);
    }
    TSExplicitList_SoundFileDataCacheBlock_SetUsed(local_8);
    for (uVar6 = local_8; uVar6 != 0; uVar6 = uVar6 - 1) {
      OsISoundCache_SetLinkOffset(4);
    }
    DAT_00cf571c = local_8 - 1;
    while (((local_14 & 1) == 0 && (local_14 != 0))) {
      SoundFileDataCacheBlock_UnlinkThenInsert(local_14,2,0);
    }
    TSExplicitList_SoundFileDataCacheBlock_UnlinkAllThenHead();
  }
  if (local_c != 0) {
    iVar8 = 0;
    do {
      iVar1 = iVar8 + (int)DAT_00cf5728;
      if (iVar1 == 0) {
        piVar9 = (int *)&DAT_00cf5694;
      }
      else {
        piVar9 = (int *)(iVar1 + DAT_00cf5690);
      }
      if (*piVar9 != 0) {
        piVar4 = (int *)SoundFileDataCacheBlock_ResolveLink(0xffffffff);
        *piVar4 = *piVar9;
        *(int *)(*piVar9 + 4) = piVar9[1];
        *piVar9 = 0;
        piVar9[1] = 0;
      }
      *piVar9 = (int)DAT_00cf5694;
      piVar9[1] = DAT_00cf5694[1];
      DAT_00cf5694[1] = iVar1;
      iVar8 = iVar8 + 0x1028;
      local_c = local_c - 1;
      DAT_00cf5694 = piVar9;
    } while (local_c != 0);
  }
  return;
}

