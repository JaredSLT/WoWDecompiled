
void CTextureCache_CommitUnder2mb(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  
  if (DAT_00b05d1c == 0) {
    DAT_00b05d18 = 0;
    uVar7 = 0x200000;
    if (((DAT_0090581c & 1) != 0) || (uVar2 = DAT_0090581c, DAT_0090581c == 0)) {
      uVar2 = 0;
    }
    while ((uVar5 = uVar2, (uVar5 & 1) == 0 && (uVar5 != 0))) {
      uVar2 = *(uint *)(DAT_00905814 + 4 + uVar5);
      if (*(uint *)(uVar5 + 8) <= uVar7) {
        iVar3 = *(int *)(uVar5 + 0x20);
        piVar1 = (int *)(uVar5 + 0x20);
        if (iVar3 != 0) {
          uVar4 = *(uint *)(uVar5 + 0x24);
          if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
            piVar6 = (int *)((int)piVar1 + (uVar4 - *(int *)(iVar3 + 4)));
          }
          else {
            piVar6 = (int *)(uVar4 & 0xfffffffe);
          }
          *piVar6 = iVar3;
          *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar5 + 0x24);
          *piVar1 = 0;
          *(undefined4 *)(uVar5 + 0x24) = 0;
        }
        *(undefined **)(uVar5 + 4) = &DAT_00905be4 + DAT_00b05d18;
        *(undefined1 *)(uVar5 + 0x1d) = 1;
        DAT_00b05d18 = DAT_00b05d18 + *(int *)(uVar5 + 8);
        uVar7 = uVar7 - *(int *)(uVar5 + 8);
        DAT_00b05d1c = DAT_00b05d1c + 1;
        WorkList8568c_RelinkHeadOrTailSetEvent();
      }
    }
  }
  return;
}

