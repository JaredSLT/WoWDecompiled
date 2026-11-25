
bool __thiscall OsNet_Tcp_SetSndRcvBuf(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = param_2;
  iVar2 = Ordinal_21(*(undefined4 *)(param_1 + 4),0xffff,0x1001,&param_2,4);
  if (iVar2 != 0) {
    return false;
  }
  param_2 = uVar1;
  iVar2 = Ordinal_21(*(undefined4 *)(param_1 + 4),0xffff,0x1002,&param_2,4);
  return iVar2 == 0;
}

