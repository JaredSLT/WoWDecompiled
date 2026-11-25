
undefined4 DelayLoad_FindResourceExW(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  HMODULE pHVar1;
  code *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  pcVar4 = "FindResourceExW";
  pHVar1 = GetModuleHandleA("kernel32.dll");
  pcVar2 = (code *)_GetProcAddressInternal_8(pHVar1,pcVar4);
  if (pcVar2 == (code *)0x0) {
    SetLastError(0x7f);
    uVar3 = 0;
  }
  else {
    uVar3 = (*pcVar2)(param_1,param_2,param_3,param_4);
  }
  return uVar3;
}

