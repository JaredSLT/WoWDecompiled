
void __thiscall Login_BeginConnect(int param_1,char *param_2)

{
  int *piVar1;
  undefined1 local_44 [32];
  undefined1 local_24 [32];
  
  if (*(char *)(param_1 + 5) == '\0') {
    piVar1 = *(int **)(param_1 + 0x1f0);
    *(undefined1 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x1ac) = 0;
    SStr_CopyCapped(local_44,s_LOGIN_STATE_CONNECTING_00836ea8,0x20);
    SStr_CopyCapped(local_24,s_LOGIN_OK_00836d90,0x20);
    (**(code **)(*piVar1 + 0x10))(1,0,0,local_44,local_24);
    if (param_2 == (char *)0x0) {
      param_2 = s_us_logon_worldofwarcraft_com_372_0085d660;
    }
    NetObj_StartDnsIfSlot80Clear(param_2);
  }
  return;
}

