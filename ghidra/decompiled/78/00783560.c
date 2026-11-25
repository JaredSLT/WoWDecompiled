
void __fastcall ChildVirtual_link_destroy(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  if (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x18))(1);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x14),s__________Storm_h_stpl_h_00832b00,0x8b3,0);
  }
  iVar2 = *(int *)(param_1 + 0xc);
  piVar1 = (int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(param_1 + 0x10);
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x10);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = (int *)(param_1 + 4);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(param_1 + 8);
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 8);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

