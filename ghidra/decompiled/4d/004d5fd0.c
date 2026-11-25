
void __fastcall Player_C_SendFactionAtWar(undefined4 param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [3];
  char local_8;
  
  local_8 = param_2;
  if ((((param_2 != '\0') || (iVar1 = Faction_IndexedBarSum(), -0xbb9 < iVar1)) &&
      (iVar1 = Faction_IdAtIndex(), -1 < iVar1)) && (iVar1 < 0x40)) {
    uVar4 = 0x90;
    uVar3 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar3,uVar4);
    if ((iVar2 != 0) && ((*(uint *)(*(int *)(iVar2 + 0x110) + 0xa0) >> 0x13 & 1) != 0)) {
      Player_C_FormatIndexedMessage(0x1a1);
      return;
    }
    SendFactionAtWar_StoreByte();
    local_1c = 0;
    local_18 = 0;
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0xffffffff;
    CDataStore_AppendU32(0x125);
    CDataStore_AppendU32(iVar1);
    CDataStore_AppendU8(local_8 != '\0');
    local_14[2] = 0;
    TheSendFanIn();
    if (local_14[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
    }
  }
  return;
}

