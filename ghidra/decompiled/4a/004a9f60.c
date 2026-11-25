
void __fastcall JoinBattlefield_Send(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [4];
  
  local_14[3] = param_1;
  if ((((param_2 != 0) && (-1 < DAT_00b6eba4)) && (DAT_00b6eba4 <= DAT_00c0daac)) &&
     (iVar1 = *(int *)(DAT_00c0daa8 + DAT_00b6eba4 * 4), iVar1 != 0)) {
    iVar1 = *(int *)(iVar1 + 0x3c);
    iVar2 = PartyFrame_CountOccupiedSlots();
    if ((iVar1 < iVar2) || (iVar1 < DAT_00b713e0)) {
      Player_C_FormatIndexedMessage(0x1ba);
      return;
    }
  }
  iVar1 = local_14[3];
  local_1c = 0;
  local_18 = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0xffffffff;
  if (DAT_00b6ebb0 == 0 && DAT_00b6ebb4 == 0) {
    CDataStore_AppendU32(0x23e);
  }
  else {
    CDataStore_AppendU32(0x2ee);
    CDataStore_Append8_SendIgnoredGuid(DAT_00b6ebb0,DAT_00b6ebb4);
  }
  CDataStore_AppendU32(DAT_00b6eba4);
  if ((uint)iVar1 < DAT_00b6e864) {
    uVar3 = *(undefined4 *)(DAT_00b6e868 + iVar1 * 4);
  }
  else {
    uVar3 = 0;
  }
  CDataStore_AppendU32(uVar3);
  CDataStore_AppendU8(param_2 != 0);
  local_14[2] = 0;
  TheSendFanIn();
  if (local_14[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
  }
  return;
}

