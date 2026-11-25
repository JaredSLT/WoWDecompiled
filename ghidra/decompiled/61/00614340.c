
char * __thiscall Model_NameOrUnknown(int *param_1,char *param_2)

{
  int iVar1;
  
  if (param_2 == (char *)0x0) {
    param_2 = (char *)(**(code **)(*param_1 + 0x28))();
    if (param_2 == (char *)0x0) {
      return s_<unknown_model>_0086129c;
    }
  }
  iVar1 = SStr_ChrR();
  if (iVar1 != 0) {
    return (char *)(iVar1 + 1);
  }
  return param_2;
}

