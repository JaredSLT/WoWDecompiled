
undefined4 __thiscall StoreDword_IdxLt6_OrFieldF8(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 < 6) {
    uVar1 = StoreIndexedDwordAtField8_Return1(param_2,param_3);
    return uVar1;
  }
  *(undefined4 *)(param_1 + 0xf8 + param_2 * 4) = param_3;
  return 1;
}

