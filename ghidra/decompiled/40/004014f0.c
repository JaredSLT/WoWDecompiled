
undefined4 __fastcall StrnCmp_InvokeRowOrReturn1(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = SStr_CmpNI(param_1,*param_2,param_2[1]);
  if (iVar1 == 0) {
    uVar2 = (*(code *)param_2[2])();
    return uVar2;
  }
  return 1;
}

