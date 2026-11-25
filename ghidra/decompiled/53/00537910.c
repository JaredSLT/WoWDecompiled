
void __fastcall NetClient_ReplaceWorldSocket(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x70) == 6) {
    *(undefined4 *)(param_1 + 0x70) = 7;
    TheOneByteWake_SetField10IfState5();
    return;
  }
  CritSec_WaitThreadOrStoreBc(0,0);
  TheOneByteWake_SetField10IfState5();
  NetInternal_FreeEventQueue();
  WowConnection_Release();
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x130,s_E__build_buildWoW_WoW_Source_Net_0085568c,0x114,0);
  if (iVar1 != 0) {
    uVar2 = ConnObj_CtorThreeCritSecCallReset(param_1,0);
    *(undefined4 *)(param_1 + 0x1a58) = uVar2;
    *(undefined4 *)(param_1 + 0x70) = 2;
    return;
  }
  *(undefined4 *)(param_1 + 0x1a58) = 0;
  *(undefined4 *)(param_1 + 0x70) = 2;
  return;
}

