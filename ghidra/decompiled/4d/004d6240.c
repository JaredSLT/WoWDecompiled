
void Player_C_SendWatchedFaction(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  iVar1 = Faction_IdAtIndex();
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar3,uVar4);
  if ((iVar2 != 0) && (iVar1 != *(int *)(*(int *)(iVar2 + 0xe68) + 0x10c4))) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x318);
    CDataStore_AppendU32(iVar1);
    local_10[2] = 0;
    TheSendFanIn();
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  return;
}

