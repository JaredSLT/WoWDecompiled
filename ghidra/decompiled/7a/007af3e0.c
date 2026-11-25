
uint __thiscall HighestBitBelow0x40_StoreField0c_CountAt0x34(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (param_2 < 0x40) {
    uVar2 = param_2 - 1 & param_2;
    while (uVar1 = uVar2, uVar1 != 0) {
      param_2 = uVar1;
      uVar2 = uVar1 - 1 & uVar1;
    }
    if (param_2 == 0) {
      return 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0x40;
    param_2 = 0x40;
  }
  return param_2;
}

