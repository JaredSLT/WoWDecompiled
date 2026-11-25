
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall ZeroKey_AssignOrEmptyRep(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    _DAT_00883e7c = _DAT_00883e7c + 1;
    if (*(int **)(param_1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 8) + 8))();
    }
    *(undefined **)(param_1 + 8) = &DAT_00883e78;
    return;
  }
  uVar1 = SStr_Len(param_2);
  if (0x3ff < uVar1) {
    SErr_SetCachedError(0x57);
    return;
  }
  iVar2 = RCString_InitGlobal();
  if (iVar2 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  iVar2 = ZeroKey_find_or_insert(param_2);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 8))();
  }
  *(int *)(param_1 + 8) = iVar2;
  return;
}

