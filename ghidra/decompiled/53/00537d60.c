
void __fastcall NetClient_OnPongSequence(int param_1)

{
  int iVar1;
  uint uVar2;
  int local_8;
  
  local_8 = param_1;
  Import_EnterCriticalSection();
  CDataStore_ReadU32_ApplyValues(&local_8);
  if (local_8 != *(int *)(param_1 + 0x1a68)) {
    ConsoleClient_VWriteLineStack08(s_Received_pong_with_old_sequence_00855760);
    Import_LeaveCriticalSection_3();
    return;
  }
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  *(int *)(param_1 + 0x1a6c + *(int *)(param_1 + 0x1ab0) * 4) = iVar1 - *(int *)(param_1 + 0x1a64);
  uVar2 = *(int *)(param_1 + 0x1ab0) + 1;
  *(uint *)(param_1 + 0x1ab0) = uVar2;
  if (0xf < uVar2) {
    *(undefined4 *)(param_1 + 0x1ab0) = 0;
  }
  if ((*(int *)(param_1 + 0x1ab0) == *(int *)(param_1 + 0x1aac)) &&
     (uVar2 = *(int *)(param_1 + 0x1aac) + 1, *(uint *)(param_1 + 0x1aac) = uVar2, 0xf < uVar2)) {
    *(undefined4 *)(param_1 + 0x1aac) = 0;
  }
  Import_LeaveCriticalSection_3();
  return;
}

