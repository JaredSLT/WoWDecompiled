
undefined4 __thiscall FT_AllocThreeOrErr21IfNull(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0x21;
  }
  uVar1 = FT_AllocThreeThenResetOnErr(param_2,param_3);
  return uVar1;
}

