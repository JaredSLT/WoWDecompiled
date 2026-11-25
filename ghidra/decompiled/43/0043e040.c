
void __fastcall OsNet_NETCONN_PostTcpRead(int *param_1)

{
  LPOVERLAPPED lpOverlapped;
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  (**(code **)(*param_1 + 0x14))();
  lpOverlapped = (LPOVERLAPPED)(param_1 + 0x18d);
  lpOverlapped->Internal = 0;
  param_1[0x18e] = 0;
  param_1[399] = 0;
  param_1[400] = 0;
  param_1[0x191] = 0;
  param_1[0x192] = 0;
  iVar1 = param_1[0x1d];
  if (DAT_00885020 == (code *)0x0) {
    BVar2 = ReadFile((HANDLE)param_1[1],(LPVOID)(iVar1 + 0x78 + (int)param_1),0x5b4 - iVar1,
                     (LPDWORD)0x0,lpOverlapped);
    if (BVar2 != 0) {
      return;
    }
    DVar3 = GetLastError();
    if (DVar3 == 0x3e5) {
      return;
    }
  }
  else {
    local_14 = 0x5b4 - iVar1;
    local_10 = iVar1 + 0x78 + (int)param_1;
    local_c = 0;
    local_8 = 0;
    iVar1 = (*DAT_00885020)(param_1[1],&local_14,1,&local_c,&local_8,lpOverlapped,0);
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

