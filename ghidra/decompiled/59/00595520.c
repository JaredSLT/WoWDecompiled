
void __thiscall Ref1c_UnlinkListsAndNullOnZero(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
  *(int *)(*param_2 + 0x1c) = *(int *)(*param_2 + 0x1c) + -1;
  iVar2 = *param_2;
  if (*(int *)(iVar2 + 0x1c) == 0) {
    iVar3 = *(int *)(iVar2 + 0x24);
    if (*(int *)(iVar2 + 0xc) != 0) {
      iVar4 = *(int *)(iVar2 + 8);
      piVar1 = (int *)(iVar2 + 8);
      if (iVar4 != 0) {
        uVar5 = *(uint *)(iVar2 + 0xc);
        if (((uVar5 & 1) == 0) && (uVar5 != 0)) {
          piVar6 = (int *)((int)piVar1 + (uVar5 - *(int *)(iVar4 + 4)));
        }
        else {
          piVar6 = (int *)(uVar5 & 0xfffffffe);
        }
        *piVar6 = iVar4;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar2 + 0xc);
        *piVar1 = 0;
        *(undefined4 *)(iVar2 + 0xc) = 0;
      }
      iVar4 = *(int *)(iVar2 + 0x10);
      piVar1 = (int *)(iVar2 + 0x10);
      if (iVar4 != 0) {
        uVar5 = *(uint *)(iVar2 + 0x14);
        if (((uVar5 & 1) == 0) && (uVar5 != 0)) {
          piVar6 = (int *)((int)piVar1 + (uVar5 - *(int *)(iVar4 + 4)));
        }
        else {
          piVar6 = (int *)(uVar5 & 0xfffffffe);
        }
        *piVar6 = iVar4;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar2 + 0x14);
        *piVar1 = 0;
        *(undefined4 *)(iVar2 + 0x14) = 0;
      }
    }
    (*(code *)**(undefined4 **)(param_1 + 0x264c + iVar3 * 0x28))(iVar2);
  }
  *param_2 = 0;
  return;
}

