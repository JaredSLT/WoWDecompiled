
undefined4 __fastcall luaG_isinstack(uint *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *param_1;
  while( true ) {
    if (param_1[1] <= uVar1) {
      return 0;
    }
    if (param_2 == uVar1) break;
    uVar1 = uVar1 + 0x10;
  }
  return 1;
}

