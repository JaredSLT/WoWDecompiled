
void __fastcall ObjectMgr_RunFieldWatchers(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;
  
  piVar2 = (int *)param_1[2];
  if (((uint)param_1[2] & 1) == 0) {
    while (piVar2 != (int *)0x0) {
      *(undefined1 *)(piVar2 + 0xb) = 1;
      piVar2[6] = 1;
      pcVar3 = (char *)(piVar2[8] + *(int *)(param_2 + 0xc));
      iVar5 = piVar2[9];
      bVar10 = true;
      pcVar8 = (char *)(piVar2[7] + *(int *)(param_2 + 8));
      pcVar9 = pcVar3;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar10 = *pcVar8 == *pcVar9;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar10);
      if (!bVar10) {
        ObjectMgr_WatcherBytesForKind(pcVar3,piVar2[5]);
        (*(code *)piVar2[4])(param_3,param_4);
      }
      piVar7 = *(int **)((int)piVar2 + *param_1 + 4);
      if ((((uint)piVar7 & 1) != 0) || (piVar7 == (int *)0x0)) {
        piVar7 = (int *)0x0;
      }
      if (*(char *)((int)piVar2 + 0x2d) == '\0') {
        *(undefined1 *)(piVar2 + 0xb) = 0;
        piVar2 = piVar7;
      }
      else {
        iVar5 = piVar2[2];
        piVar4 = piVar2 + 2;
        if (iVar5 != 0) {
          uVar1 = piVar2[3];
          if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
            piVar6 = (int *)((int)piVar4 + (uVar1 - *(int *)(iVar5 + 4)));
          }
          else {
            piVar6 = (int *)(uVar1 & 0xfffffffe);
          }
          *piVar6 = iVar5;
          *(int *)(*piVar4 + 4) = piVar2[3];
          *piVar4 = 0;
          piVar2[3] = 0;
        }
        if (*piVar2 != 0) {
          piVar4 = (int *)CMirrorHandler_LinkOffset(0xffffffff);
          *piVar4 = *piVar2;
          *(int *)(*piVar2 + 4) = piVar2[1];
          *piVar2 = 0;
          piVar2[1] = 0;
        }
        SMem3_FreeLockedAlways1(piVar2,s_delete_0082e1f8,0xffffffff,0);
        piVar2 = piVar7;
      }
    }
  }
  return;
}

