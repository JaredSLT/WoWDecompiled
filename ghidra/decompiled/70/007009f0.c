
void __fastcall luaK_ConcatJump_FixjumpTail_OrStore(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (param_3 != -1) {
    if (*param_2 == -1) {
      *param_2 = param_3;
      return;
    }
    iVar1 = ReturnSlotMinus1fffeOrNeg1();
    while (iVar1 != -1) {
      iVar1 = ReturnSlotMinus1fffeOrNeg1();
    }
    luaK_fixjump(param_3);
  }
  return;
}

