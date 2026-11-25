
undefined4 Player_C_SpellNonMeleeDamageLog(void)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  uint auStack_34 [2];
  uint uStack_2c;
  int iStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  int iStack_18;
  char cStack_13;
  char cStack_12;
  undefined1 uStack_11;
  
  TheByteReader_OrShiftedBytes();
  TheByteReader_OrShiftedBytes();
  iStack_28 = 0;
  CDataStore_ReadU32(&iStack_28);
  uStack_2c = 0;
  CDataStore_ReadU32(&uStack_2c);
  uStack_11 = 0;
  TheByteReader(&uStack_11);
  uVar2 = uStack_11;
  uStack_1c = 0;
  CDataStore_ReadU32(&uStack_1c);
  uStack_20 = 0;
  CDataStore_ReadU32(&uStack_20);
  cStack_12 = '\0';
  TheByteReader(&cStack_12);
  cStack_13 = cStack_12 != '\0';
  cStack_12 = '\0';
  TheByteReader(&cStack_12);
  auStack_34[0] = 0;
  CDataStore_ReadU32(auStack_34);
  uStack_24 = 0;
  CDataStore_ReadU32(&uStack_24);
  cStack_12 = '\0';
  TheByteReader(&cStack_12);
  uVar1 = uStack_2c;
  cStack_12 = cStack_12 != '\0';
  uStack_3c = CONCAT31(uStack_3c._1_3_,(char)(uStack_24 >> 1)) & 0xffffff01;
  if ((iStack_28 < 0) || (DAT_00c0d78c < iStack_28)) {
    iStack_18 = 0;
  }
  else {
    iStack_18 = *(int *)(DAT_00c0d788 + iStack_28 * 4);
  }
  if ((uStack_24 & 8) != 0) {
    uStack_40 = uStack_50;
    uStack_3c = uStack_4c;
    uStack_38 = uStack_48;
    auStack_34[0] = uStack_44;
    UnitCombatLog_C_LogSplitDamage(iStack_28,uStack_2c);
    if (iStack_18 == 0) {
      return 1;
    }
    if ((*(uint *)(iStack_18 + 0x18) & 0x100) != 0) {
      return 1;
    }
    uStack_3c = uStack_4c;
    uStack_40 = uStack_50;
    UnitCombatLog_EmitHitModifierFwd(uVar2,0);
    return 1;
  }
  if (cStack_13 == '\0') {
    uStack_60 = uStack_48;
    uStack_5c = uStack_44;
    uStack_58 = uStack_50;
    uStack_54 = uStack_4c;
    UnitCombatLog_C_LogSpellDamage(iStack_28,uStack_2c,uVar2,uStack_1c,uStack_20,auStack_34[0],uStack_24);
  }
  else {
    uStack_54 = uStack_44;
    uStack_60 = uStack_50;
    uStack_58 = uStack_48;
    uStack_5c = uStack_4c;
    UnitCombatLog_C_LogPeriodicSpell(iStack_28,uStack_2c,uVar2,uStack_1c,uStack_20);
  }
  if ((iStack_18 != 0) && ((*(uint *)(iStack_18 + 0x18) & 0x100) == 0)) {
    uVar3 = 0;
    if ((char)uStack_3c != '\0') {
      uVar3 = 0x80;
    }
    if (uStack_1c != 0) {
      uVar3 = uVar3 | 0x20;
    }
    if (auStack_34[0] != 0) {
      uVar3 = uVar3 | 0x800;
    }
    if (uStack_20 != 0) {
      uVar3 = uVar3 | 0x40;
    }
    uStack_60 = uStack_50;
    uStack_5c = uStack_4c;
    UnitCombatLog_EmitHitModifierFwd(uStack_11,uVar3);
    iVar4 = TheTypedLookup(uStack_50,uStack_4c,0x19c7);
    if (iVar4 != 0) {
      if (uVar1 == 0) {
        if (uStack_1c == 0) {
          if (auStack_34[0] == 0) {
            if (uStack_20 == 0) goto LAB_005e88d6;
            uVar5 = 2;
          }
          else {
            uVar5 = 5;
          }
        }
        else {
          uVar5 = 10;
        }
        uStack_60 = uStack_48;
        uStack_5c = uStack_44;
        UnitCombatLog_C_SubmitMiss(&uStack_60,uVar5,iStack_18);
      }
      else {
        uStack_60 = uStack_48;
        uStack_5c = uStack_44;
        Unit_C_SubmitCombatNumber(&uStack_60,uVar1,iStack_18,uStack_3c);
      }
    }
  }
LAB_005e88d6:
  if (cStack_12 != '\0') {
    uStack_1c = 0;
    uStack_20 = 0;
    if ((uStack_24 & 1) != 0) {
      uStack_3c = 0;
      TheFloatReader(&uStack_3c);
      uStack_1c = uStack_3c;
      uStack_3c = 0;
      TheFloatReader(&uStack_3c);
      uStack_20 = uStack_3c;
    }
    uStack_2c = 0;
    auStack_34[0] = 0;
    if ((uStack_24 & 4) != 0) {
      uStack_3c = 0;
      TheFloatReader(&uStack_3c);
      uStack_2c = uStack_3c;
      uStack_3c = 0;
      TheFloatReader(&uStack_3c);
      auStack_34[0] = uStack_3c;
    }
    uStack_60 = uStack_48;
    uStack_5c = uStack_44;
    uStack_58 = uStack_50;
    uStack_54 = uStack_4c;
    RetPop32_2(iStack_28,uVar1,uStack_11,uStack_24,uStack_1c,uStack_20,uStack_2c,auStack_34[0]);
  }
  return 1;
}

