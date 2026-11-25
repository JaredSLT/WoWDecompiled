
undefined4 SpellHealLog_PostHeal_Call62c770(void)

{
  undefined4 uVar1;
  bool bVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  char cStack_11;
  
  TheByteReader_OrShiftedBytes();
  TheByteReader_OrShiftedBytes();
  uStack_1c = 0;
  CDataStore_ReadU32(&uStack_1c);
  uStack_18 = 0;
  CDataStore_ReadU32(&uStack_18);
  cStack_11 = '\0';
  TheByteReader(&cStack_11);
  uVar1 = uStack_18;
  bVar2 = cStack_11 != '\0';
  UnitCombat_PostHeal(bVar2);
  UnitCombatLog_Step_3(uStack_1c,uVar1,bVar2);
  return 1;
}

