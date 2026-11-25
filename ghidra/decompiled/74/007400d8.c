
void Crt_srand(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Crt_GetOrAllocPerThreadData();
  *(undefined4 *)(iVar1 + 0x14) = param_1;
  return;
}

