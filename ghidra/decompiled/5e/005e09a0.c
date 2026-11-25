
void __thiscall Player_C_ApplyTabardIfGuildInList(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0xe68) + 0xc);
  if (iVar2 != 0) {
    iVar3 = *(int *)(param_2 + 4);
    if (iVar3 != 0) {
      iVar4 = *(int *)(param_2 + 8) + iVar3 * 4;
      while( true ) {
        piVar1 = (int *)(iVar4 + -4);
        iVar4 = iVar4 + -4;
        iVar3 = iVar3 + -1;
        if (*piVar1 == iVar2) break;
        if (iVar3 == 0) {
          return;
        }
      }
      Player_C_ApplyEquippedTabard();
    }
  }
  return;
}

