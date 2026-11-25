
void __thiscall
OsNet_Sendto_WalkSockaddrs(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  if (param_5 != 0) {
    if (param_4 != 0) {
      param_5 = param_4 * 0x10 + param_5;
      do {
        param_5 = param_5 + -0x10;
        Ordinal_20(*(undefined4 *)(param_1 + 4),param_2,param_3,0,param_5,0x10);
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

