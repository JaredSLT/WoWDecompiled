
undefined4 __fastcall Player_C_SingleBitIndex(uint param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = 1;
  if ((param_1 == 0) || ((param_1 & param_1 - 1) != 0)) {
    uVar1 = 0;
  }
  uVar2 = 0;
  uVar3 = 0x7fffffff;
  do {
    if (((param_1 & 1 << ((byte)uVar2 & 0x1f)) != 0) && ((int)uVar2 < (int)uVar3)) {
      uVar3 = uVar2;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x20);
  if (param_1 == 0) {
    uVar3 = 0xffffffff;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar3;
  }
  return uVar1;
}

