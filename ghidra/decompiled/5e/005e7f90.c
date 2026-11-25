
undefined4 SpellLog_024c_EffectDispatch(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iStack_48;
  int iStack_44;
  int iStack_2c;
  int iStack_28;
  undefined4 auStack_24 [4];
  int iStack_14;
  
  TheByteReader_OrShiftedBytes();
  auStack_24[0] = 0;
  CDataStore_ReadU32(auStack_24);
  iStack_2c = 0;
  CDataStore_ReadU32(&iStack_2c);
  iStack_44 = 0;
  if (iStack_2c < 1) {
    return 1;
  }
  do {
    iStack_28 = 0;
    CDataStore_ReadU32(&iStack_28);
    iStack_14 = 0;
    CDataStore_ReadU32(&iStack_14);
    iVar1 = iStack_28;
    if (iStack_14 == 0) {
      if ((iStack_2c == 1) && (iStack_28 == 3)) {
        UnitCombatLog_C_RouteSpellCastLog(auStack_24[0]);
        return 1;
      }
    }
    else if (0 < iStack_14) {
      uVar3 = iStack_28 - 1;
      iStack_48 = iStack_14;
      do {
        if (uVar3 < 0x7e) {
                    /* WARNING: Could not recover jumptable at 0x005e8074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (**(code **)((uint)*(byte *)(iVar1 + 0x5e845b) * 4 + 0x5e8430))();
          return uVar2;
        }
        UnitCombatLog_C_RouteSpellCastLog(auStack_24[0]);
        iStack_48 = iStack_48 + -1;
      } while (iStack_48 != 0);
    }
    iStack_44 = iStack_44 + 1;
    if (iStack_2c <= iStack_44) {
      return 1;
    }
  } while( true );
}

