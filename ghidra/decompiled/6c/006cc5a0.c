
uint __fastcall FFX_PassList_AndChildReady(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_5;
  
  local_5 = *(int *)(*(int *)(param_1 + 4) + 0x28) != 0;
  iVar2 = ObjectMgr_GetSingleton();
  if (iVar2 != 0) {
    iVar2 = Gfx_ReadClassStoreMate();
    if (iVar2 != 0xf) {
      uVar3 = 0;
      if (*(int *)(param_1 + 0x1c) != 0) {
        do {
          bVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x20) + uVar3 * 4) + 4))();
          local_5 = (bool)(local_5 & bVar1);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(param_1 + 0x1c));
        return CONCAT31((int3)(*(uint *)(param_1 + 0x1c) >> 8),local_5);
      }
      goto LAB_006cc626;
    }
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      bVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + uVar3 * 4) + 4))();
      local_5 = (bool)(local_5 & bVar1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
    return CONCAT31((int3)(*(uint *)(param_1 + 0xc) >> 8),local_5);
  }
LAB_006cc626:
  return (uint)local_5;
}

