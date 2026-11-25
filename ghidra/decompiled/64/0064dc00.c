
void __fastcall SErr_WriteCrLfLine(undefined4 param_1,char *param_2)

{
  char cVar1;
  DWORD nNumberOfBytesToWrite;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  DWORD local_14;
  HANDLE local_10;
  char *local_c;
  char local_5;
  
  uVar2 = 0xffffffff;
  pcVar4 = param_2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_c = param_2;
  Crt_chkstk_Probe();
  uVar3 = 0;
  nNumberOfBytesToWrite = 2;
  local_5 = '\0';
  if (~uVar2 != 1) {
    do {
      cVar1 = param_2[uVar3];
      if ((cVar1 == '\n') && (local_5 != '\r')) {
        (&stack0xffffffe0)[nNumberOfBytesToWrite] = 0xd;
        nNumberOfBytesToWrite = nNumberOfBytesToWrite + 1;
      }
      (&stack0xffffffe0)[nNumberOfBytesToWrite] = cVar1;
      nNumberOfBytesToWrite = nNumberOfBytesToWrite + 1;
      uVar3 = uVar3 + 1;
      param_2 = local_c;
      local_5 = cVar1;
    } while (uVar3 < ~uVar2 - 1);
    if (cVar1 == '\n') goto LAB_0064dc7e;
  }
  (&stack0xffffffe0)[nNumberOfBytesToWrite] = 0xd;
  (&stack0xffffffe1)[nNumberOfBytesToWrite] = 10;
  nNumberOfBytesToWrite = nNumberOfBytesToWrite + 2;
LAB_0064dc7e:
  (&stack0xffffffe0)[nNumberOfBytesToWrite] = 0;
  WriteFile(local_10,&stack0xffffffe0,nNumberOfBytesToWrite,&local_14,(LPOVERLAPPED)0x0);
  return;
}

