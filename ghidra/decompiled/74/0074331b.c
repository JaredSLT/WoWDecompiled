
void Crt_Output_RepeatChar(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    Crt_Output_WriteOneChar(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}

