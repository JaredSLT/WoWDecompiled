
bool __thiscall Return_Bool_If_Lengths_And_Bytes_Equal(int *param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar4 = (char *)param_1[1];
  if ((pcVar4 != (char *)0x0) && (pcVar5 = (char *)param_2[1], pcVar5 != (char *)0x0)) {
    iVar3 = *param_1;
    if (iVar3 != *param_2) {
      return false;
    }
    do {
      if (iVar3 == 0) {
        return true;
      }
      iVar3 = iVar3 + -1;
      cVar2 = *pcVar5;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 == cVar2);
    return false;
  }
  return pcVar4 == (char *)param_2[1];
}

