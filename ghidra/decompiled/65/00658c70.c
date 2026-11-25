
int __fastcall SSync_CasLoopAddOffset(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = LockedCompareExchangeInt(iVar1);
    if (iVar1 == iVar2) break;
    iVar1 = *param_1;
  }
  return iVar1 + param_2;
}

