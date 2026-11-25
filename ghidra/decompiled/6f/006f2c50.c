
int __thiscall StrCmpWalkListReturnNode(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),param_2,0x7fffffff);
    if (iVar2 == 0) break;
    iVar1 = *(int *)(iVar1 + 0x1c);
  }
  return iVar1;
}

