
void __fastcall Grunt_ConnectNextAddress(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  undefined1 local_44 [64];
  
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  if ((*(int *)(param_1 + 0x90) == 0) && (-1 < (iVar1 - *(int *)(param_1 + 0x84)) + -3000)) {
    *(int *)(param_1 + 0x84) = iVar1;
    *(int *)(param_1 + 0x88) = iVar1;
    *(int *)(param_1 + 0x8c) = iVar1;
    AddressList_ReloadIfWriteTimeChanged();
    iVar1 = AddressList_NodeAt(*(undefined4 *)(param_1 + 0x10c));
    if (iVar1 != 0) {
      iVar2 = SMem3_AllocThenZeroIfFlag8(0x130,s_E__build_buildWoW_WoW_Source_Wow_0085e3b8,0x3bf,0);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = ConnObj_CtorThreeCritSecCallReset(param_1,0);
      }
      *(undefined4 *)(param_1 + 0xd0) = uVar3;
      WowConnection_SetRecvMode(1);
      *(undefined4 *)(param_1 + 0x90) = 1;
      sVar4 = *(short *)(iVar1 + 0xc);
      if (sVar4 == 0) {
        sVar4 = 0x1e61;
      }
      uVar3 = OsNet_FillThenFormatSockAddr(local_44,0x40);
      RetOnly_428(0x10000,10,s_Establishing_connection_to_Grunt_0085e8f0,uVar3);
      WowConnection_Connect(*(undefined4 *)(iVar1 + 8),sVar4,5000);
      *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + 1;
      return;
    }
    RetOnly_428(0x10000,10,s_Unable_to_locate_a_Grunt_server__0085e8cc);
    *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + 1;
  }
  return;
}

