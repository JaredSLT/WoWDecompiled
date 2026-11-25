
void __thiscall InvokeVfunc4or8_OnListAt1c_OrError57(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  InvokeVfunc4or8_OnListAt1c(param_2);
  return;
}

