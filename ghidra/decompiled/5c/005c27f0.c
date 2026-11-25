
undefined4 __fastcall CGxFont_SetShadowExtentsOrNeg1(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = CGxFont_SetSelectRangePaintFlags(param_2,param_3);
  return uVar1;
}

