
int __thiscall CSimpleFontString_ScalarDelDtor(int param_1,byte param_2)

{
  CSimpleFontString_Destroy();
  if (((param_2 & 1) != 0) && (param_1 != 0)) {
    Freelist_PushNodeDecLive(param_1,0,0);
  }
  return param_1;
}

