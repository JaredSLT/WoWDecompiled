
void __thiscall lparser_parlist_finish(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x30);
  lparser_adjustlocalvars();
  luaX_checklimit(100,s_parameters_00871e24);
  *(char *)(*piVar1 + 0x45) = (char)piVar1[0xd];
  *(char *)(*piVar1 + 0x46) = (char)param_2;
  if (param_2 != 0) {
    lparser_NewLocalStr0_Adjust();
  }
  luaK_reserveregs();
  return;
}

