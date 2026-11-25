
/* WARNING: Removing unreachable block (ram,0x004debd5) */
/* WARNING: Removing unreachable block (ram,0x004dec0a) */

int QuestLog_CmpRow_Bb71c0_Cache9c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  iVar6 = *param_1;
  iVar1 = param_1[2];
  iVar2 = *param_2;
  iVar3 = param_2[2];
  uStack_18 = 0;
  uStack_14 = 0;
  if (iVar1 == 0) {
    uStack_28 = 0;
    uStack_24 = 0;
    iStack_1c = QuestCache_GetOrQuery(iVar6,&uStack_28,0,0,0);
  }
  else {
    iStack_1c = 0;
  }
  if (iVar3 == 0) {
    uStack_30 = 0;
    uStack_2c = 0;
    iStack_20 = QuestCache_GetOrQuery(iVar2,&uStack_30,0,0,0);
  }
  else {
    iStack_20 = 0;
  }
  if (iVar1 == 0) {
    if (iStack_1c == 0) {
      return 0;
    }
    uVar7 = 0;
    do {
      iVar6 = 0;
      if (uVar7 < 0x14) {
        iVar6 = (&DAT_00bb7040)[uVar7];
      }
      uVar8 = uVar7;
    } while ((iVar6 != *(int *)(iStack_1c + 0xc)) &&
            (uVar7 = uVar7 + 1, uVar8 = uStack_18, uVar7 < 0x14));
  }
  else {
    uVar7 = 0;
    do {
      iVar9 = 0;
      if (uVar7 < 0x14) {
        iVar9 = (&DAT_00bb7040)[uVar7];
      }
      uVar8 = uVar7;
    } while ((iVar9 != iVar6) && (uVar7 = uVar7 + 1, uVar8 = uStack_18, uVar7 < 0x14));
  }
  uStack_18 = uVar8;
  uVar7 = uStack_14;
  if (iVar3 == 0) {
    if (iStack_20 == 0) {
      return 0;
    }
    uVar8 = 0;
    do {
      uVar10 = uVar8;
      uVar7 = uVar8;
      if ((&DAT_00bb7040)[uVar8] == *(int *)(iStack_20 + 0xc)) break;
      uVar8 = uVar8 + 1;
      uVar10 = uStack_14;
      uVar7 = uStack_14;
    } while (uVar8 < 0x14);
  }
  else {
    uVar8 = 0;
    do {
      uVar10 = uVar8;
      if ((&DAT_00bb7040)[uVar8] == iVar2) break;
      uVar8 = uVar8 + 1;
      uVar10 = uStack_14;
    } while (uVar8 < 0x14);
  }
  uStack_14 = uVar7;
  if (((iVar1 == 0) && (uStack_18 < 0x14)) && ((1 << ((byte)uStack_18 & 0x1f) & DAT_00bb748c) == 0))
  {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if (((iVar3 == 0) && (uVar10 < 0x14)) && ((1 << ((byte)uVar10 & 0x1f) & DAT_00bb748c) == 0)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if (bVar4) {
    if (bVar5) {
      return 0;
    }
  }
  else if (!bVar5) {
    if (uStack_18 != uVar10) {
      return (-(uint)(uStack_18 < uVar10) & 0xfffffffe) + 1;
    }
    if (iVar1 != 0) {
      return -1;
    }
    if (iVar3 != 0) {
      return 1;
    }
    if (*(int *)(iStack_1c + 8) != *(int *)(iStack_20 + 8)) {
      return (uint)(*(int *)(iStack_20 + 8) <= *(int *)(iStack_1c + 8)) * 2 + -1;
    }
    iVar6 = SStr_CmpNI(iStack_1c + 0x9c,iStack_20 + 0x9c,0x7fffffff);
    return iVar6;
  }
  return (uint)bVar4 * 2 + -1;
}

