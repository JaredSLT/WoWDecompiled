
int __thiscall Unit_C_FindModelLinkBy1d0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1dc);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x1d0) == param_2) break;
    iVar1 = *(int *)(iVar1 + 0x1e4);
  }
  return iVar1;
}

