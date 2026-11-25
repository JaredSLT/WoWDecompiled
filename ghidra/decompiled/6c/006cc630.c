
void __fastcall ClassStoreMate_CallVfunc8OnArray(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = ObjectMgr_GetSingleton();
  if ((iVar1 != 0) && (iVar1 = Gfx_ReadClassStoreMate(), iVar1 != 0xf)) {
    uVar2 = 0;
    if (*(int *)(param_1 + 0x1c) == 0) {
      return;
    }
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x20) + uVar2 * 4) + 8))();
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x1c));
    return;
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + uVar2 * 4) + 8))();
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0xc));
  }
  return;
}

