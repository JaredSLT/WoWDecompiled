
void __fastcall Field2C_CallVfunc2CIfClear(int *param_1)

{
  if (param_1[0xb] == 0) {
                    /* WARNING: Could not recover jumptable at 0x00432519. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x2c))();
    return;
  }
  return;
}

