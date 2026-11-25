
void __fastcall lgc_sweepstrings(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
    do {
      iVar2 = *(int *)(param_1 + 0x10);
      iVar3 = lgc_sweeplist(param_2);
      piVar1 = (int *)(iVar2 + 8);
      *piVar1 = *piVar1 - iVar3;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(*(int *)(param_1 + 0x10) + 0xc));
  }
  return;
}

