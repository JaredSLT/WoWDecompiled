
void OsNet_OpenFileConn_WithSize(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_2c [4];
  DWORD local_1c;
  DWORD local_18;
  DWORD local_c;
  DWORD local_8;
  
  puVar2 = local_2c;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_1c = GetFileSize(*(HANDLE *)(param_1 + 0x1c),&local_8);
  local_18 = local_8;
  local_c = local_1c;
  OsNet_OpenFileConn(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
               *(undefined4 *)(param_1 + 0x10),local_2c);
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  return;
}

