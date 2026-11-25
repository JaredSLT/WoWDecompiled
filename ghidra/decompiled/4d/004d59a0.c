
undefined4 Player_C_ReadForcedReactions(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  CDataStore_ReadU32_ObjectUpdate(&param_2);
  uVar1 = param_2;
  if ((DAT_00b73694 < param_2) && (DAT_00b73690 < param_2)) {
    uVar2 = DAT_00b7369c;
    if (DAT_00b7369c == 0) {
      uVar2 = PlayerForcedReaction_GrowStep0x20(param_2);
    }
    uVar4 = uVar1;
    if (uVar1 % uVar2 != 0) {
      uVar4 = (uVar2 - uVar1 % uVar2) + uVar1;
    }
    PlayerForcedReaction_Realloc(uVar4);
  }
  uVar2 = 0;
  DAT_00b73694 = uVar1;
  if (param_2 != 0) {
    do {
      CDataStore_ReadU32(DAT_00b73698 + uVar2 * 8);
      CDataStore_ReadU32(DAT_00b73698 + 4 + uVar2 * 8);
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  uVar6 = 0x90;
  uVar5 = TheActivePlayerGetter(0x90);
  iVar3 = TheTypedLookup(uVar5,uVar6);
  if (iVar3 != 0) {
    Unit_C_RefreshCharmSummon();
  }
  return 1;
}

