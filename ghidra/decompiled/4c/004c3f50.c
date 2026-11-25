
undefined4 __fastcall
Player_C_FillPrizeItem(uint param_1,undefined1 *param_2,undefined4 param_3,undefined1 *param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined *local_14;
  
  *param_2 = 0;
  *param_4 = 0;
  *param_6 = 1;
  *param_7 = 0;
  *param_8 = 1;
  if (4 < param_1) {
    return 0;
  }
  uVar4 = 0;
  iVar5 = -1;
  iVar1 = 0;
  do {
    if ((&DAT_00b71bf8)[iVar1] != 0) {
      uVar4 = uVar4 + 1;
    }
    if (uVar4 == param_1) {
      iVar5 = iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  if (iVar5 < 0) {
    return 0;
  }
  uVar3 = (&DAT_00b71bf8)[iVar5];
  local_1c = *(undefined4 *)(&DAT_00b71c08 + iVar5 * 4);
  local_18 = 0;
  local_14 = (undefined *)0x0;
  *param_6 = 1;
  iVar5 = ItemStats_GetOrQuery(uVar3,&local_18,ItemStats_SignalIfQueryHit,0,0);
  if (iVar5 != 0) {
    SStr_CopyCapped(param_2,*(undefined4 *)(iVar5 + 8),param_3);
    if (*(int *)(iVar5 + 0x2c) == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = *(undefined4 *)(iVar5 + 0x1c);
    }
    *param_7 = uVar3;
  }
  pcVar2 = (char *)ItemRecord_StringAtPlus4();
  local_14 = &DAT_00833184;
  if (*pcVar2 == '\0') {
    local_14 = &DAT_00882748;
  }
  uVar3 = InventoryIcon_OrQuestionMark();
  SStr_PrintfVaStack(&DAT_00b71ce8,0x104,s__s_s_s_008362d8,pcVar2,local_14,uVar3);
  SStr_CopyCapped(param_4,&DAT_00b71ce8,param_5);
  uVar3 = 0x90;
  uVar6 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar6,uVar3);
  if ((iVar1 != 0) && (iVar5 != 0)) {
    iVar5 = Spell_TestUnitCanUseRecord(iVar5,local_20);
    if (iVar5 == 0) {
      *param_8 = 0;
    }
  }
  return 1;
}

