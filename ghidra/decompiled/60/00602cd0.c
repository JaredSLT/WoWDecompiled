
undefined4 __thiscall Unit_C_SendMove2caIfC58Neg(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (-1 < *(char *)(param_1 + 0xc58)) {
    return 0;
  }
  uVar1 = Unit_C_SendMoveStoreC70ThenFanIn(param_2,0x2ca,0,0);
  return uVar1;
}

