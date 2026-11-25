
void SoundFileObjectCache_Fill256ThenRebuildBuckets(void)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int local_c;
  undefined1 local_5;
  
  OsISoundCache_AllocBlocks();
  if (DAT_00cf56e4 != 0x100) {
    SoundFileObject_SetCount(0x100);
    if (DAT_00cf56e4 < 0x100) {
      iVar5 = DAT_00cf56e4 * 0x1a4;
      iVar6 = 0x100 - DAT_00cf56e4;
      do {
        iVar1 = DAT_00cf56e8 + iVar5;
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0x19c) = 0;
          *(undefined4 *)(iVar1 + 0x1a0) = 0;
        }
        iVar5 = iVar5 + 0x1a4;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      DAT_00cf56e4 = 0x100;
    }
    else {
      DAT_00cf56e4 = 0x100;
    }
  }
  uVar9 = 0;
  local_c = 0;
  do {
    *(undefined1 *)(uVar9 + DAT_00cf56e8) = 0;
    *(int *)(uVar9 + 0x10c + DAT_00cf56e8) = local_c;
    iVar5 = uVar9 + DAT_00cf56e8;
    if (iVar5 == 0) {
      piVar7 = (int *)&DAT_00cf56d8;
    }
    else {
      piVar7 = (int *)(DAT_00cf56d4 + iVar5);
    }
    if (*piVar7 != 0) {
      piVar2 = (int *)SoundFileObject_ResolveLink(0xffffffff);
      *piVar2 = *piVar7;
      *(int *)(*piVar7 + 4) = piVar7[1];
      *piVar7 = 0;
      piVar7[1] = 0;
    }
    *piVar7 = (int)DAT_00cf56d8;
    piVar7[1] = DAT_00cf56d8[1];
    local_c = local_c + 1;
    uVar9 = uVar9 + 0x1a4;
    DAT_00cf56d8[1] = iVar5;
    DAT_00cf56d8 = piVar7;
  } while (uVar9 < 0x1a400);
  if (DAT_00cf56c0 + 1 < 0x100) {
    bVar4 = 0;
    uVar9 = 0x100;
    do {
      uVar9 = uVar9 >> 1;
      bVar4 = bVar4 + 1;
    } while (1 < uVar9);
    uVar9 = 1 << (bVar4 & 0x1f);
    if (uVar9 < 0x100) {
      uVar9 = uVar9 << 1;
    }
    SoundFileObjectCache_RebuildBuckets(uVar9);
  }
  uVar9 = 0;
  do {
    if (DAT_00cf56c0 == 0xffffffff) {
      SoundFileObjectCache_ForceFourBuckets();
    }
    uVar8 = DAT_00cf56c0 & uVar9;
    iVar5 = SoundFileObjectCache_RehashLongChain(uVar8);
    if (iVar5 != 0) {
      uVar8 = DAT_00cf56c0 & uVar9;
    }
    puVar3 = (uint *)(**(code **)(DAT_00cf569c + 4))(DAT_00cf56b8 + uVar8 * 0xc,0,0);
    SpliceOffsetNodeByFlag(puVar3,2,0);
    *puVar3 = uVar9;
    uVar9 = uVar9 + 1;
    *(undefined1 *)(puVar3 + 5) = local_5;
  } while (uVar9 < 0x100);
  SoundFileObjectCache_DrainBucketLinks(0);
  return;
}

