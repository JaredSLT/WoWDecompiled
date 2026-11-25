
undefined4 __fastcall SEvt_InitPoolsAndZeroField8(undefined4 param_1)

{
  SEvt_InitEventPoolsOnce();
  StoreDwordPair_OneZero_ThenZeroField8();
  return param_1;
}

