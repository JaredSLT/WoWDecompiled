
void SErr_VFormatCap7fd_Append82edfc_WriteFile(HANDLE param_1,undefined1 *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char local_808 [2045];
  undefined1 local_b;
  DWORD local_8;
  
  if (param_2 == (undefined1 *)0x0) {
    param_2 = &DAT_00882748;
  }
  Crt_vsnprintf(local_808,0x7fd,param_2,&stack0x0000000c);
  local_b = 0;
  SStr_AppendCapped(local_808,&DAT_0082edfc,0x800);
  uVar2 = 0xffffffff;
  pcVar3 = local_808;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  WriteFile(param_1,local_808,~uVar2 - 1,&local_8,(LPOVERLAPPED)0x0);
  return;
}

