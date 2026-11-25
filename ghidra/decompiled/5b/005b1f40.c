
void __thiscall Login_SubmitFileDigest(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 local_44 [32];
  undefined1 local_24 [32];
  
  if (*(char *)(param_1 + 5) != '\0') {
    Login_SendCdKeyInfo(param_2);
    piVar1 = *(int **)(param_1 + 0x1f0);
    SStr_CopyCapped(local_44,s_LOGIN_STATE_HANDSHAKING_00836e90,0x20);
    SStr_CopyCapped(local_24,s_LOGIN_OK_00836d90,0x20);
    (**(code **)(*piVar1 + 0x10))(2,0,0,local_44,local_24);
  }
  return;
}

