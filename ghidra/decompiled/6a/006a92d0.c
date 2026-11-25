
void __fastcall LinkOneChunkA8AcOrB4B8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar2 = MapObj_AllocNodeInc0eLink1c();
  *(int *)(iVar2 + 8) = param_2;
  if ((*(uint *)(param_1 + 8) & 0x20) != 0) {
    piVar4 = (int *)(*(int *)(param_2 + 0xb4) + iVar2);
    if (*(int *)(*(int *)(param_2 + 0xb4) + iVar2) != 0) {
      piVar3 = (int *)MaskedLinkOrBias(0xffffffff);
      *piVar3 = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
    iVar1 = *(int *)(param_2 + 0xb8);
    *piVar4 = iVar1;
    piVar4[1] = *(int *)(iVar1 + 4);
    *(int *)(iVar1 + 4) = iVar2;
    *(int **)(param_2 + 0xb8) = piVar4;
    return;
  }
  if ((*(uint *)(param_1 + 8) & 0x40) != 0) {
    piVar4 = (int *)(*(int *)(param_2 + 0xa8) + iVar2);
    if (*(int *)(*(int *)(param_2 + 0xa8) + iVar2) != 0) {
      piVar3 = (int *)MaskedLinkOrBias(0xffffffff);
      *piVar3 = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
    iVar1 = *(int *)(param_2 + 0xac);
    *piVar4 = iVar1;
    piVar4[1] = *(int *)(iVar1 + 4);
    *(int *)(iVar1 + 4) = iVar2;
    *(int **)(param_2 + 0xac) = piVar4;
  }
  return;
}

