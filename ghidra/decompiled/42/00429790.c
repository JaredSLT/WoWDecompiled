
void thunk_SSync_SetEventThenSpin20ms(void)

{
  int iVar1;
  DWORD DVar2;
  DWORD DVar3;
  uint uVar4;
  
  iVar1 = SSync_LockedExchange();
  if (iVar1 != 0) {
    thunk_Import_SetEvent_2();
    SSync_LockedExchange();
    DVar2 = GetTickCount();
    DVar3 = GetTickCount();
    uVar4 = DVar3 - DVar2;
    while ((uVar4 < 0x14 && (DAT_00884c78 != 0))) {
      Sleep(0);
      DVar3 = GetTickCount();
      uVar4 = DVar3 - DVar2;
    }
  }
  return;
}

