
void __fastcall DropMatchingEndPointAndStoreContourEnd(int param_1)

{
  int *piVar1;
  short sVar2;
  short *psVar3;
  int *piVar4;
  
  psVar3 = *(short **)(param_1 + 0x14);
  sVar2 = psVar3[1];
  if (1 < sVar2) {
    piVar4 = *(int **)(psVar3 + 2);
    piVar1 = piVar4 + sVar2 * 2 + -2;
    if (1 < *psVar3) {
      piVar4 = piVar4 + *(short *)(*(int *)(psVar3 + 6) + -4 + *psVar3 * 2) * 2 + 2;
    }
    if (((*piVar4 == *piVar1) && (piVar4[1] == piVar1[1])) &&
       (*(char *)(*(int *)(psVar3 + 4) + -1 + (int)sVar2) == '\x01')) {
      psVar3[1] = sVar2 + -1;
    }
  }
  if (0 < *psVar3) {
    *(short *)(*(int *)(psVar3 + 6) + -2 + *psVar3 * 2) = psVar3[1] + -1;
  }
  return;
}

