
void __fastcall Faction_SendSetInactive317(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [3];
  char local_8;
  
  local_8 = param_2;
  iVar1 = Faction_IdAtIndex();
  if ((-1 < iVar1) && (iVar1 < 0x40)) {
    SendFactionAtWar_StoreByte();
    local_1c = 0;
    local_18 = 0;
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0xffffffff;
    CDataStore_AppendU32(0x317);
    CDataStore_AppendU32(iVar1);
    CDataStore_AppendU8(local_8 != '\0');
    local_14[2] = 0;
    TheSendFanIn();
    Faction_IndexGroupsSortAndSignal();
    if (local_14[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
    }
  }
  return;
}

