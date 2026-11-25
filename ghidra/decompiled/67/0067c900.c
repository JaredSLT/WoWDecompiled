
undefined4 * __fastcall Grid25_CtorAllocFiveByFive(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_8;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = &PTR_FUN_00810038;
  puVar4 = param_1 + 10;
  local_8 = 5;
  iVar3 = 5;
  while( true ) {
    do {
      iVar1 = SMem3_AllocThenZeroIfFlag8(0x1008,&PTR_FUN_0082e200,0xffffffff,0);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = Grid32_ClearCountsThenFillD8F1();
      }
      *puVar4 = uVar2;
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    local_8 = local_8 + -1;
    if (local_8 == 0) break;
    iVar3 = 5;
  }
  return param_1;
}

