
undefined4 __thiscall OsNet_TCPLISTEN_Listen(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x1c) != param_2) {
    *(int *)(param_1 + 0x1c) = param_2;
    iVar1 = Ordinal_13(*(undefined4 *)(param_1 + 4),-(param_2 != 0) & 0xfa);
    if (iVar1 == 0) {
      uVar2 = *(uint *)(param_1 + 0x28);
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        uVar2 = 0;
      }
      for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(uVar2 + 4)) {
        OsNet_TCPACCEPT_PostAcceptEx();
      }
      return 1;
    }
    OsNet_LogWsaError(&DAT_00834970,PTR_s_Listen_failed_00834824);
    Ordinal_3(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  return 0;
}

