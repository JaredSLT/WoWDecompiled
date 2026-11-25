
char * __fastcall zlib_Step(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  
  iVar1 = *(int *)(param_1 + 0x30);
  pcVar2 = (char *)(*(int *)(param_1 + 100) + iVar1);
  if ((*(char *)(iVar1 + param_2) == *pcVar2) && (*(char *)(iVar1 + param_2 + 1) == pcVar2[1])) {
    pcVar5 = (char *)(iVar1 + param_2 + 2);
    pcVar3 = pcVar2 + 2;
    while (((((pcVar4 = pcVar3 + 1, pcVar3[1] == pcVar5[1] &&
              (pcVar4 = pcVar3 + 2, pcVar3[2] == pcVar5[2])) &&
             (pcVar4 = pcVar3 + 3, pcVar3[3] == pcVar5[3])) &&
            ((pcVar4 = pcVar3 + 4, pcVar3[4] == pcVar5[4] &&
             (pcVar4 = pcVar3 + 5, pcVar3[5] == pcVar5[5])))) &&
           ((pcVar4 = pcVar3 + 6, pcVar3[6] == pcVar5[6] &&
            (pcVar4 = pcVar3 + 7, pcVar3[7] == pcVar5[7]))))) {
      pcVar4 = pcVar3 + 8;
      pcVar5 = pcVar5 + 8;
      if ((pcVar3[8] != *pcVar5) || (pcVar3 = pcVar4, pcVar2 + 0x102 <= pcVar4)) break;
    }
    pcVar4 = pcVar4 + (0x102 - (int)(pcVar2 + 0x102));
    if (2 < (int)pcVar4) {
      *(int *)(param_1 + 0x68) = param_2;
      if (pcVar4 <= *(char **)(param_1 + 0x6c)) {
        return pcVar4;
      }
      return *(char **)(param_1 + 0x6c);
    }
  }
  return (char *)0x2;
}

