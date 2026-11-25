
void __thiscall NetClient_SendLogout4bOr4a(int param_1,undefined1 param_2,char param_3)

{
  int iVar1;
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if (((*(char *)(param_1 + 0x1b1d) == '\0') || (param_3 != '\0')) &&
     (*(int *)(param_1 + 0x1b18) != 0)) {
    iVar1 = ClientServices_GetNetConnection();
    if (param_1 != iVar1) {
      NetClient_Clear1b18AndZero1b04();
      return;
    }
    SaveTimerHandler_FlushChanged();
    *(undefined1 *)(param_1 + 0x1b1c) = param_2;
    if (param_3 == '\0') {
      *(undefined1 *)(param_1 + 0x1b1d) = 1;
    }
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    local_1c = &PTR_FUN_007ff9e4;
    CDataStore_AppendU32(0x4b - (uint)(param_3 != '\0'));
    local_10[2] = 0;
    NetClient_SendBufIfState6(&local_1c);
    local_1c = &PTR_FUN_007ff9e4;
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  return;
}

