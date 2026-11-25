
uint __thiscall FloorPow2Under100_ElseStore100At0c(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (param_2 < 0x100) {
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
    *(undefined4 *)(param_1 + 0xc) = 0x100;
    param_2 = 0x100;
  }
  return param_2;
}

