
void __fastcall Mail_Clear120MaybeDelete(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  uVar2 = 0;
  if (DAT_00b6efc0 != 0) {
    while (**(int **)(DAT_00b6ef54 + uVar2 * 4) != param_1) {
      uVar2 = uVar2 + 1;
      if (DAT_00b6efc0 <= uVar2) {
        return;
      }
    }
    *(undefined4 *)(*(int *)(DAT_00b6ef54 + uVar2 * 4) + 0x120) = 0;
    iVar1 = *(int *)(DAT_00b6ef54 + uVar2 * 4);
    if (((*(int *)(iVar1 + 4) == 2) ||
        ((*(int *)(iVar1 + 0x114) == 0 && (*(int *)(iVar1 + 0x25c) == 0)))) &&
       (*(int *)(iVar1 + 0x140) == 0)) {
      local_18 = 0;
      local_14 = 0;
      local_10[0] = 0;
      local_10[1] = 0;
      local_10[2] = 0xffffffff;
      CDataStore_AppendU32(0x249);
      CDataStore_Append8_SendIgnoredGuid(DAT_00b6ef88,DAT_00b6ef8c);
      CDataStore_AppendU32(param_1);
      local_10[2] = 0;
      TheSendFanIn();
      FrameScript_SignalEventArgs(0x203,&DAT_00835154,uVar2 + 1);
      if (local_10[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
      }
    }
    FrameScript_SignalEvent();
  }
  return;
}

