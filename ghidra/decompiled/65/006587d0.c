
void __fastcall SSync_SpinExchangeReset_c54074(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  SSync_LockedInc();
  if (param_3 != 0) {
    ResetEvent((HANDLE)(&DAT_00c54074)[(param_2 >> 0x15) + param_1 * 0x400]);
  }
  SSync_LockedInc();
  iVar1 = SSync_LockedExchange();
  iVar2 = DAT_00866888;
  if (iVar1 != 0) {
    while (iVar1 = SSync_LockedExchange(), iVar1 != 0) {
      Code_90909090();
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) {
        Sleep(0);
        iVar2 = DAT_00866888;
      }
    }
  }
  return;
}

