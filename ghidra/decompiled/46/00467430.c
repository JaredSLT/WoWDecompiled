
undefined4 * __thiscall CDataStore300_DeletingDtor(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  
  piVar1 = param_1 + 3;
  *param_1 = &PTR_FUN_00803610;
  if (param_1[3] != -1) {
    (*(code *)PTR_FUN_00803614)(param_1 + 1,param_1 + 2,piVar1);
  }
  *param_1 = &PTR_FUN_007ff9e4;
  if (*piVar1 != -1) {
    (*(code *)PTR_FUN_007ff9e8)(param_1 + 1,param_1 + 2,piVar1);
  }
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

