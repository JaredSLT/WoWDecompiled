
void __thiscall
GfxShader_DispatchConstByKind01(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  if (param_2 == 0) {
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0x178))
              (*(int **)(param_1 + 0x38a8),param_3,param_4,param_5);
  }
  else if (param_2 == 1) {
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0x1b4))
              (*(int **)(param_1 + 0x38a8),param_3,param_4,param_5);
    return;
  }
  return;
}

