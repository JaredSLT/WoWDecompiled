
void Player_C_FinishSkillListSort(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  DAT_00b731c0 = DAT_00b731b8;
  if (DAT_00b731bc != 0) {
    do {
      *(uint *)(*(int *)(DAT_00b73170 + uVar4 * 4) + 4) =
           (uint)((1 << ((byte)uVar4 & 0x1f) & DAT_00b731c8) == 0);
      uVar4 = uVar4 + 1;
    } while (uVar4 < DAT_00b731bc);
  }
  uVar5 = 0;
  uVar4 = DAT_00b731bc;
  if (DAT_00b731b8 != 0) {
    do {
      piVar1 = *(int **)(DAT_00b7318c + uVar5 * 4);
      if (*piVar1 == 0) {
        piVar1[2] = 1;
        uVar4 = DAT_00b731bc;
      }
      else {
        uVar2 = 0;
        if (uVar4 != 0) {
          do {
            if (**(int **)(DAT_00b73170 + uVar2 * 4) == piVar1[1]) {
              if ((*(int *)(*(int *)(DAT_00b73170 + uVar2 * 4) + 4) == 0) &&
                 ((DAT_00b731cc == 0 || (piVar1[3] == 0)))) {
                iVar3 = 1;
              }
              else {
                iVar3 = 0;
              }
              piVar1[2] = iVar3;
              uVar4 = DAT_00b731bc;
              if (*(int *)(*(int *)(DAT_00b7318c + uVar5 * 4) + 8) == 0) {
                DAT_00b731c0 = DAT_00b731c0 - 1;
              }
              break;
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 < uVar4);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < DAT_00b731b8);
  }
  CRT_qsort(DAT_00b73170,uVar4,4,CmpField0x28_DAT_00c0d940_DAT_00c0d944);
  CRT_qsort(DAT_00b7318c,DAT_00b731b8,4,SkillLine_CompareByTypeOrder);
  FrameScript_SignalEvent();
  return;
}

