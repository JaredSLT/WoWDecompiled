
void __thiscall ActivePlayer_SendPacked101UnlessBusy(int param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [4];
  
  if ((*(int *)(*(int *)(param_1 + 0x110) + 0x228) != 0) ||
     (local_14[3] = 0, (*(uint *)(param_1 + 0xd58) & 0x400) != 0)) {
    local_14[3] = 1;
  }
  lVar2 = **(longlong **)(param_1 + 8);
  lVar3 = TheActivePlayerGetter();
  if (lVar3 != lVar2) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x110);
  if (0 < *(int *)(iVar1 + 0x1fc)) {
    return;
  }
  if ((*(uint *)(iVar1 + 0xa0) >> 0x14 & 1) != 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x40) < 1) {
    return;
  }
  if ((*(uint *)(iVar1 + 0x224) >> 5 & 1) != 0) {
    return;
  }
  if (local_14[3] != 0) {
    return;
  }
  if (*(int *)(param_1 + 0xc8c) != 0) {
    return;
  }
  if (param_2 == 3) {
    if ((*(byte *)(*(int *)(param_1 + 0x118) + 0x40) & 0x30) != 0) {
      return;
    }
  }
  else if (param_2 == 0) goto LAB_005ed501;
  if ((*(uint *)(*(int *)(param_1 + 0x118) + 0x40) & 0x20000f) != 0) {
    return;
  }
LAB_005ed501:
  local_1c = 0;
  local_18 = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0xffffffff;
  CDataStore_AppendU32(0x101);
  CDataStore_AppendU32_SendChat(param_2);
  local_14[2] = 0;
  TheSendFanIn();
  Player_C_HandleStandStateA4(param_2);
  if (local_14[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
  }
  return;
}

