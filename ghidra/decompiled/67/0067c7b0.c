
void __thiscall Grid32_StorePairThenFillConstant(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  param_1[0x400] = *param_2;
  param_1[0x401] = param_2[1];
  iVar2 = 0x20;
  do {
    iVar1 = 0x20;
    do {
      *param_1 = DAT_0080ff70;
      param_1 = param_1 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

