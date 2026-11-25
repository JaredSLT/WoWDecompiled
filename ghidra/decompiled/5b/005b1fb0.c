
void __thiscall
Login_NotifyDownloadFile(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int *piVar1;
  undefined1 local_44 [32];
  undefined1 local_24 [32];
  
  *(undefined4 *)(param_1 + 0x80) = param_3;
  *(undefined4 *)(param_1 + 0x84) = param_4;
  SStr_CopyCapped(param_1 + 0x98,param_2,0x104);
  piVar1 = *(int **)(param_1 + 0x1f0);
  *(undefined4 *)(param_1 + 0x88) = *param_5;
  *(undefined4 *)(param_1 + 0x8c) = param_5[1];
  *(undefined4 *)(param_1 + 0x90) = param_5[2];
  *(undefined4 *)(param_1 + 0x94) = param_5[3];
  SStr_CopyCapped(local_44,s_LOGIN_STATE_DOWNLOADFILE_00836e28,0x20);
  SStr_CopyCapped(local_24,s_LOGIN_OK_00836d90,0x20);
  (**(code **)(*piVar1 + 0x10))(6,0,0,local_44,local_24);
  return;
}

