
void Player_C_SendCorpseQuery(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  Player_C_SetCorpseQuery(0xffffffff);
  Player_C_FireCorpseRange();
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if ((iVar1 != 0) && ((*(uint *)(*(int *)(iVar1 + 0xe68) + 8) >> 4 & 1) != 0)) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x216);
    local_10[2] = 0;
    TheSendFanIn();
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  return;
}

