
int __fastcall Login_NotifyDisconnected(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint3 uVar3;
  uint3 extraout_var;
  undefined1 local_44 [32];
  undefined1 local_24 [32];
  
  piVar1 = (int *)param_1[0x7c];
  SStr_CopyCapped(local_44,s_LOGIN_STATE_DISCONNECTED_00836db0,0x20);
  SStr_CopyCapped(local_24,s_LOGIN_OK_00836d90,0x20);
  uVar2 = (**(code **)(*piVar1 + 0x10))(0xb,0,0,local_44,local_24);
  uVar3 = (uint3)((uint)uVar2 >> 8);
  if ((char)param_1[1] == '\0') {
    param_1[2] = 1;
    (**(code **)(*param_1 + 0x28))(0xff,0,0);
    uVar3 = extraout_var;
  }
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  return (uint)uVar3 << 8;
}

