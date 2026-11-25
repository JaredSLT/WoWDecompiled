
undefined4 * __fastcall SSync_CtorTwoEventsZeroSpan(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  SSync_ZeroHandle();
  SSync_CreateAnonEvent(0,0);
  SSync_CreateAnonEvent(0,0);
  param_1[3] = 0;
  param_1[4] = param_1 + 3;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar2 = param_1 + 5;
  for (iVar1 = 0x3fd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x404] = 0;
  param_1[0x405] = 0;
  param_1[0x409] = 0;
  param_1[0x40a] = 0;
  param_1[0x40b] = 0;
  param_1[0x40c] = 0;
  param_1[0x40d] = 0;
  return param_1;
}

