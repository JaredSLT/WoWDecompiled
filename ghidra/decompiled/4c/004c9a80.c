
void __fastcall ArmedCallback_InvokeVfunc(int *param_1)

{
  if (param_1[3] != -1) {
    (**(code **)(*param_1 + 4))(param_1 + 1,param_1 + 2,param_1 + 3);
  }
  return;
}

