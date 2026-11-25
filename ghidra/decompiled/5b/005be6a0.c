
void __fastcall AddressList_ReloadIfWriteTimeChanged(int param_1)

{
  int iVar1;
  undefined1 local_28 [28];
  int local_c;
  
  iVar1 = Crt_stat_FindFirstFileA(*(undefined4 *)(param_1 + 0x10),local_28);
  if ((iVar1 == 0) && (*(int *)(param_1 + 0xc) != local_c)) {
    AddressList_LoadFile();
  }
  return;
}

