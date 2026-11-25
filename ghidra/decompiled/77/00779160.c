
void __thiscall CSimpleFrame_SetStrata4IfArgZeroAndCaSet(int *param_1,int param_2)

{
  if (param_2 == 0) {
    if (param_1[0xca] == 0) {
      return;
    }
    if (param_1 == *(int **)(param_1[0x28] + 0x7c)) {
      (**(code **)(*param_1 + 0x50))(1);
    }
    CSimpleFrame_SetStrataSlot0(4);
    (**(code **)(*param_1 + 0x9c))(0,0);
  }
  else if (param_1[0xca] == 0) {
    (**(code **)(*param_1 + 0x9c))(1,0);
    if (param_1 == *(int **)(param_1[0x28] + 0x7c)) {
      (**(code **)(*param_1 + 0x4c))();
      return;
    }
  }
  return;
}

