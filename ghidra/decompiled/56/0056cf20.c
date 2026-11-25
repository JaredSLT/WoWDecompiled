
void __thiscall ItemTextCache_UnlinkTwoLinksThenVtable0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  if (*(int *)(param_2 + 8) != 0) {
    iVar2 = *(int *)(param_2 + 4);
    piVar1 = (int *)(param_2 + 4);
    if (iVar2 != 0) {
      uVar3 = *(uint *)(param_2 + 8);
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = iVar2;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_2 + 8);
      *piVar1 = 0;
      *(undefined4 *)(param_2 + 8) = 0;
    }
    iVar2 = *(int *)(param_2 + 0xc);
    piVar1 = (int *)(param_2 + 0xc);
    if (iVar2 != 0) {
      uVar3 = *(uint *)(param_2 + 0x10);
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = iVar2;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_2 + 0x10);
      *piVar1 = 0;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
  }
  (**(code **)*param_1)(param_2);
  return;
}

