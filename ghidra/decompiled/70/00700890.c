
void __fastcall
luaK_WalkJumps_Op18_StoreByte24_Fixjump(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  uint *puVar1;
  undefined4 uVar2;
  
  while (param_2 != -1) {
    param_2 = ReturnSlotMinus1fffeOrNeg1();
    puVar1 = (uint *)luaK_getjumpcontrol();
    uVar2 = param_7;
    if (((byte)*puVar1 & 0x3f) == 0x18) {
      if ((*puVar1 & 0x7fc0) == 0) {
        StoreByte24_OrShift15Mask1ff();
        uVar2 = param_5;
      }
      else {
        StoreByte24_OrShift15Mask1ff();
        uVar2 = param_3;
      }
    }
    luaK_fixjump(uVar2);
  }
  return;
}

