
undefined4 __thiscall DlgCtrl_FindByVfunc44(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    do {
      iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + uVar2 * 4) + 0x44))(param_2);
      if (iVar1 != 0) {
        return *(undefined4 *)(*(int *)(param_1 + 0x1c) + uVar2 * 4);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x18));
  }
  return 0;
}

