
int __thiscall Return_Link1e4_Matching_Field1d0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1e4);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x1d0) == param_2) break;
    iVar1 = *(int *)(iVar1 + 0x1e4);
  }
  return iVar1;
}

