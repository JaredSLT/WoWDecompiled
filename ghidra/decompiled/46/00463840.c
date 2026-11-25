
void __thiscall ObjectAlloc_ReleaseIndex(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = param_1[2];
  param_1[2] = iVar1 + -1;
  *(undefined4 *)(param_1[1] + (iVar1 + -1) * 4) = param_2;
  if (param_1[2] == 0) {
    if (*param_1 != 0) {
      SMem3_FreeLockedAlways1(*param_1,s_E__build_buildWoW_WoW_Source_Obj_008365ec,0xdd,0);
    }
    *param_1 = 0;
  }
  return;
}

