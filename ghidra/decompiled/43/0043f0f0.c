
undefined4 __fastcall Call_VtablePlus4_OrReturn1(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0043f0fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 4))();
  return uVar1;
}

