
undefined4 Player_C_IsWatchedFaction(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  iVar1 = Faction_IdAtIndex();
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar3,uVar4);
  if ((iVar2 != 0) && (*(int *)(*(int *)(iVar2 + 0xe68) + 0x10c4) == iVar1)) {
    return 1;
  }
  return 0;
}

