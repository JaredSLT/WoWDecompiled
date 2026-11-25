
undefined4 Tooltip_TalentPrereq(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 local_11c [256];
  int *local_1c;
  uint *local_18;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar8 = 0x90;
  uVar6 = TheActivePlayerGetter(0x90);
  local_c = TheTypedLookup(uVar6,uVar8);
  if (local_c == 0) {
    return 0;
  }
  local_18 = (uint *)(param_1 + 0x40);
  local_10 = 1;
  local_8 = 3;
  do {
    uVar4 = local_18[-3];
    if ((((uVar4 != 0) && (-1 < (int)uVar4)) && ((int)uVar4 <= DAT_00c0d6ec)) &&
       (iVar1 = *(int *)(DAT_00c0d6e8 + uVar4 * 4), iVar1 != 0)) {
      uVar4 = *local_18;
      iVar5 = 0;
      if (uVar4 < 9) {
        local_1c = (int *)(iVar1 + 0x10 + uVar4 * 4);
        iVar5 = 0;
        do {
          iVar1 = *local_1c;
          if (iVar1 == 0) break;
          cVar2 = Unit_TestSpellIdBitOrScan(iVar1);
          if ((cVar2 != '\0') || (cVar2 = Unit_SpellChainBitOrScan(iVar1), cVar2 != '\0')) goto LAB_0052b4d5;
          uVar4 = uVar4 + 1;
          local_1c = local_1c + 1;
          iVar5 = iVar1;
        } while (uVar4 < 9);
      }
      local_10 = 0;
      if (((-1 < iVar5) && (iVar5 <= DAT_00c0d78c)) &&
         (iVar1 = *(int *)(DAT_00c0d788 + iVar5 * 4), iVar1 != 0)) {
        iVar5 = *local_18 + 1;
        uVar8 = *(undefined4 *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4);
        uVar3 = FrameScript_GetText(0);
        SStr_PrintfVaStack(local_11c,0x100,uVar3,iVar5,uVar8);
        GameTooltip_AppendLineLeftNull(local_11c,&DAT_00c0d390,0);
      }
    }
LAB_0052b4d5:
    local_18 = local_18 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  local_8 = *(int *)(param_1 + 8);
  uVar8 = local_10;
  if ((((0 < local_8) && (iVar1 = *(int *)(param_1 + 4), -1 < iVar1)) && (iVar1 <= DAT_00c0d6d8)) &&
     (iVar5 = *(int *)(DAT_00c0d6d4 + iVar1 * 4), iVar5 != 0)) {
    uVar4 = 0;
    if (DAT_00bdcd24 != 0) {
      do {
        if (**(int **)(DAT_00bdcd28 + uVar4 * 4) == iVar1) {
          iVar1 = *(int *)(DAT_00bdcd28 + uVar4 * 4);
          if (iVar1 != 0) {
            uVar4 = *(uint *)(iVar1 + 4);
            goto LAB_0052b545;
          }
          break;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < DAT_00bdcd24);
    }
    uVar4 = 0;
LAB_0052b545:
    uVar7 = local_8 * 5;
    if (uVar4 < uVar7) {
      uVar8 = *(undefined4 *)(iVar5 + 4 + DAT_00c0e080 * 4);
      uVar3 = FrameScript_GetText(0);
      SStr_PrintfVaStack(local_11c,0x100,uVar3,uVar7,uVar8);
      GameTooltip_AppendLineLeftNull(local_11c,&DAT_00c0d390,0);
      uVar8 = 0;
    }
  }
  if (((*(int *)(param_1 + 0x50) != 0) &&
      (cVar2 = Unit_TestSpellIdBitOrScan(*(int *)(param_1 + 0x50)), cVar2 == '\0')) &&
     (((cVar2 = Unit_SpellChainBitOrScan(*(undefined4 *)(param_1 + 0x50)), cVar2 == '\0' &&
       ((iVar1 = *(int *)(param_1 + 0x50), -1 < iVar1 && (iVar1 <= DAT_00c0d78c)))) &&
      (iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar1 != 0)))) {
    uVar8 = *(undefined4 *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4);
    uVar3 = FrameScript_GetText(0);
    SStr_PrintfVaStack(local_11c,0x100,uVar3,uVar8);
    GameTooltip_AppendLineLeftNull(local_11c,&DAT_00c0d390,0);
    uVar8 = 0;
  }
  return uVar8;
}

