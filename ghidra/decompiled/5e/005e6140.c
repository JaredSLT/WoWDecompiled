
undefined4 Player_C_SummonRequestGate(void)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  TheEightByteReader(&local_10);
  CDataStore_ReadU32(local_8);
  CDataStore_ReadU32_ApplyValues(&stack0x00000008);
  uVar4 = 0x649;
  uVar3 = TheActivePlayerGetter(0x649);
  iVar2 = TheTypedLookup(uVar3,uVar4);
  if ((iVar2 != 0) && (cVar1 = Unit_C_IsDeadOrGhost(), cVar1 != '\0')) {
    return 1;
  }
  Player_ArmSummonConfirm(local_10,local_c);
  return 1;
}

