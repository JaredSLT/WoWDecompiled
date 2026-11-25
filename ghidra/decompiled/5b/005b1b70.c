
void __fastcall Login_NotifyServerDown(int param_1)

{
  int *piVar1;
  undefined1 local_44 [32];
  undefined1 local_24 [32];
  
  piVar1 = *(int **)(param_1 + 0x1f0);
  SStr_CopyCapped(local_44,s_LOGIN_STATE_FAILED_00836e44,0x20);
  SStr_CopyCapped(local_24,s_LOGIN_SERVER_DOWN_00836c5c,0x20);
  (**(code **)(*piVar1 + 0x10))(5,0xc,0,local_44,local_24);
  Login_NotifyDisconnected();
  return;
}

