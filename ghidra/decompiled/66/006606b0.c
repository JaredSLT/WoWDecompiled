
void __fastcall SComp_FreeIfOutside(int param_1,uint param_2)

{
  if ((param_2 < *(uint *)(param_1 + 8)) ||
     (*(int *)(param_1 + 4) + *(uint *)(param_1 + 8) <= param_2)) {
    SMem3_FreeLockedAlways1(param_2,s_E__build_buildWoW_Storm_Source_S_00866b4c,0x439,0);
  }
  return;
}

