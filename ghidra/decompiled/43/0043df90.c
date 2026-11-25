
void __thiscall OsNet_Tcp_PostSend(int *param_1,int param_2)

{
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  *(undefined4 *)(param_2 + 0x20) = 1;
  (**(code **)(*param_1 + 0x14))();
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x11));
  if (DAT_008855d0 == (code *)0x0) {
    BVar2 = WriteFile((HANDLE)param_1[1],*(LPCVOID *)(iVar1 + 0x30),*(DWORD *)(iVar1 + 0x28),
                      (LPDWORD)0x0,(LPOVERLAPPED)(iVar1 + 8));
    if (BVar2 != 0) {
      return;
    }
    DVar3 = GetLastError();
    if (DVar3 == 0x3e5) {
      return;
    }
  }
  else {
    local_c = *(undefined4 *)(iVar1 + 0x28);
    local_8 = *(undefined4 *)(iVar1 + 0x30);
    param_2 = 0;
    iVar1 = (*DAT_008855d0)(param_1[1],&local_c,1,&param_2,0,iVar1 + 8,0);
    if (iVar1 != -1) {
      return;
    }
    iVar1 = Ordinal_111();
    if (iVar1 == 0x3e5) {
      return;
    }
  }
  (**(code **)(*param_1 + 0x24))();
  (**(code **)(*param_1 + 0x18))();
  return;
}

