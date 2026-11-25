
int * __thiscall CSimpleMessageScrollFrameLine_Destroy(int *param_1,byte param_2)

{
  if (*param_1 != 0) {
    SMem3_FreeLockedAlways1(*param_1,s_E__build_buildWoW_ENGINE_Source__0087a758,0x1a,0);
  }
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

