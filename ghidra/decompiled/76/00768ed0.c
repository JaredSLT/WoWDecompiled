
void CLayoutFrame_FlushPendingCf0bf4(void)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint local_8;
  
  local_8 = 0;
  do {
    if ((((DAT_00cf0bf4 & 1) != 0) || (DAT_00cf0bf4 == 0)) || (uVar5 = DAT_00cf0bf4, 0x1f < local_8)
       ) {
      return;
    }
    do {
      iVar2 = CLayoutFrame_ResolveCachedRect();
      uVar6 = *(uint *)(uVar5 + 0x70);
      if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
        uVar6 = 0;
      }
      if (iVar2 == 0) {
        pcVar1 = (char *)(uVar5 + 0x38);
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') goto LAB_00768f17;
      }
      else {
LAB_00768f17:
        *(uint *)(uVar5 + 0x3c) = *(uint *)(uVar5 + 0x3c) & 0xfffffffb;
        piVar3 = (int *)(DAT_00cf0bec + uVar5);
        iVar2 = *piVar3;
        if (iVar2 != 0) {
          uVar5 = piVar3[1];
          if (((uVar5 & 1) == 0) && (uVar5 != 0)) {
            piVar4 = (int *)((int)piVar3 + (uVar5 - *(int *)(iVar2 + 4)));
          }
          else {
            piVar4 = (int *)(uVar5 & 0xfffffffe);
          }
          *piVar4 = iVar2;
          *(int *)(*piVar3 + 4) = piVar3[1];
          *piVar3 = 0;
          piVar3[1] = 0;
        }
      }
      uVar5 = uVar6;
    } while (uVar6 != 0);
    local_8 = local_8 + 1;
  } while( true );
}

