
int __fastcall CSimpleFrame_FindFlag1Parent(int param_1)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0xb4) & 1) == 0) {
    for (iVar1 = *(int *)(param_1 + 0x9c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x9c)) {
      if ((*(byte *)(iVar1 + 0xb4) & 1) != 0) {
        return iVar1;
      }
    }
    param_1 = 0;
  }
  return param_1;
}

