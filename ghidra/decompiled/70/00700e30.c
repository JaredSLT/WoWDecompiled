
undefined4 __fastcall luaK_JumpList_Op18ArgMatch_Return0(undefined4 param_1,int param_2,uint param_3)

{
  uint *puVar1;
  
  while( true ) {
    if (param_2 == -1) {
      return 0;
    }
    puVar1 = (uint *)luaK_getjumpcontrol();
    if ((((byte)*puVar1 & 0x3f) != 0x18) || ((*puVar1 >> 6 & 0x1ff) != param_3)) break;
    param_2 = ReturnSlotMinus1fffeOrNeg1();
  }
  return 1;
}

