
int GameObject_Transport_FindAnim(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  if (0 < DAT_00c0d658) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xc);
    iVar4 = DAT_00c0d654;
    do {
      if ((iVar2 < 0) || (iVar3 = iVar4, DAT_00c0d658 <= iVar2)) {
        iVar3 = 0;
      }
      if (*(int *)(iVar3 + 4) == iVar1) {
        return iVar2;
      }
      if (iVar1 <= *(int *)(iVar3 + 4)) {
        return -1;
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0x1c;
    } while (iVar2 < DAT_00c0d658);
  }
  return -1;
}

