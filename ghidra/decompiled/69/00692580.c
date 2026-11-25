
void CGxBuf_Walk118PushIf400(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  if (((DAT_00ca7d4c & 1) == 0) && (uVar1 = DAT_00ca7d4c, DAT_00ca7d4c != 0)) {
    while (uVar1 != 0) {
      piVar3 = (int *)(uVar1 + 0x118);
      iVar2 = 4;
      do {
        if ((*piVar3 != 0) && (*(int *)(*piVar3 + 0x400) != 0)) {
          CGxBuf_PushTwoDwordsIfEpoch();
        }
        piVar3 = piVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      uVar1 = *(uint *)(uVar1 + 0x14);
      if ((uVar1 & 1) != 0) {
        return;
      }
      if (uVar1 == 0) {
        return;
      }
    }
  }
  return;
}

