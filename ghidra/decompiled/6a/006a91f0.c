
void __fastcall LinkOneChunkDcE0OrF4F8_SetC4And90(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar2 = MapObj_AllocNodeInc0eLink1c();
  *(int *)(iVar2 + 8) = param_2;
  if ((*(uint *)(param_1 + 8) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 8) & 0x40) != 0) {
      piVar4 = (int *)(*(int *)(param_2 + 0xdc) + iVar2);
      if (*(int *)(*(int *)(param_2 + 0xdc) + iVar2) != 0) {
        piVar3 = (int *)MaskedLinkOrBias(0xffffffff);
        *piVar3 = *piVar4;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
      }
      iVar1 = *(int *)(param_2 + 0xe0);
      *piVar4 = iVar1;
      piVar4[1] = *(int *)(iVar1 + 4);
      *(int *)(iVar1 + 4) = iVar2;
      *(int **)(param_2 + 0xe0) = piVar4;
    }
  }
  else {
    piVar4 = (int *)(*(int *)(param_2 + 0xf4) + iVar2);
    if (*(int *)(*(int *)(param_2 + 0xf4) + iVar2) != 0) {
      piVar3 = (int *)MaskedLinkOrBias(0xffffffff);
      *piVar3 = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
    iVar1 = *(int *)(param_2 + 0xf8);
    *piVar4 = iVar1;
    piVar4[1] = *(int *)(iVar1 + 4);
    *(int *)(iVar1 + 4) = iVar2;
    *(int **)(param_2 + 0xf8) = piVar4;
  }
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 4;
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 2;
  return;
}

