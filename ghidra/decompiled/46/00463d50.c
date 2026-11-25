
int * __thiscall IObjectAlloc_DeleteNode(int *param_1,byte param_2)

{
  if (*param_1 != 0) {
    SMem3_FreeLockedAlways1(*param_1,s_E__build_buildWoW_WoW_Source_Obj_008366cc,0x1b,0);
  }
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

