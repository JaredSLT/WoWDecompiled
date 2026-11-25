
void __fastcall lparser_removevars(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x30);
  iVar2 = piVar1[0xd];
  while (param_2 < iVar2) {
    piVar1[0xd] = iVar2 + -1;
    *(int *)(*(int *)(*piVar1 + 0x18) + 8 + piVar1[iVar2 + 0xad] * 0xc) = piVar1[6];
    iVar2 = piVar1[0xd];
  }
  return;
}

