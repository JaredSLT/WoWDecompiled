
void __thiscall GxBuf_MarkValidOrClear(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 8);
  iVar1 = *(int *)(iVar3 + 8);
  if (*(char *)(param_1 + iVar1 * 0x14 + 0x2804) != '\0') {
    GxBuf_ClearByte10();
    *(undefined1 *)(param_2 + 0x1d) = 0;
    return;
  }
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar2 = (**(code **)(**(int **)(iVar3 + 0x14) + 0x30))(*(int **)(iVar3 + 0x14));
  }
  else if (iVar1 == 1) {
    iVar3 = (**(code **)(**(int **)(iVar3 + 0x14) + 0x30))(*(int **)(iVar3 + 0x14));
    *(bool *)(param_2 + 0x1d) = -1 < iVar3;
    return;
  }
  *(bool *)(param_2 + 0x1d) = -1 < iVar2;
  return;
}

