
undefined4 __fastcall Login_NotifyConnected(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 local_44 [32];
  undefined1 local_24 [32];
  
  *(undefined1 *)(param_1 + 5) = 1;
  uVar2 = OsNet_FormatSockAddr(0x20);
  piVar1 = *(int **)(param_1 + 0x1f0);
  SStr_CopyCapped(local_44,s_LOGIN_STATE_CONNECTED_0085df8c,0x20);
  SStr_CopyCapped(local_24,s_LOGIN_OK_00836d90,0x20);
  (**(code **)(*piVar1 + 0x10))(10,0,uVar2,local_44,local_24);
  return 1;
}

