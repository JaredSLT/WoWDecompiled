
void __thiscall Grunt_ConnectHostPort(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x130,s_E__build_buildWoW_WoW_Source_Wow_0085e3b8,0x78a,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = ConnObj_CtorThreeCritSecCallReset(param_1,0);
  }
  *(undefined4 *)(param_1 + 0x194) = uVar2;
  WowConnection_SetRecvMode(1);
  WowConnection_Connect(param_2,param_3,5000);
  return;
}

