
void __thiscall OsGuiTreeItemParams_SetCapacity(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = param_1[2];
  *param_1 = param_2;
  uVar2 = SMem3_ReallocCopyZeroTail(uVar1,param_2 * 0xc,s___AUOsGuiTreeItemParams___008346b0,0xfffffffe,0x10);
  param_1[2] = uVar2;
  if (uVar2 == 0) {
    uVar2 = SMem3_AllocThenZeroIfFlag8(param_2 * 0xc,s___AUOsGuiTreeItemParams___008346b0,0xfffffffe,0);
    param_1[2] = uVar2;
    if (uVar1 != 0) {
      if (param_1[1] <= param_2) {
        param_2 = param_1[1];
      }
      if (param_2 != 0) {
        puVar4 = (undefined4 *)(uVar1 + 8);
        do {
          puVar3 = (undefined4 *)((int)puVar4 + param_1[2] + (-8 - uVar1));
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = puVar4[-2];
            puVar3[1] = puVar4[-1];
            puVar3[2] = *puVar4;
          }
          puVar4 = puVar4 + 3;
          param_2 = param_2 - 1;
        } while (param_2 != 0);
      }
      SMem3_FreeLockedAlways1(uVar1,s___AUOsGuiTreeItemParams___008346b0,0xfffffffe,0);
    }
  }
  return;
}

