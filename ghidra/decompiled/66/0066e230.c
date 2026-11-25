
undefined4 RefNode80fdfc_AllocCtorIfArg0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    iVar1 = SMem3_AllocThenZeroIfFlag8(0xc,&PTR_FUN_0082e200,0xffffffff,0);
    if (iVar1 != 0) {
      uVar2 = RefNode80fdfc_CtorIncChild(*param_1);
      return uVar2;
    }
  }
  return 0;
}

