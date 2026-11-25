
undefined4 __fastcall FrameScript_GetText_Under5(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 5) {
    uVar1 = FrameScript_GetText(0);
    return uVar1;
  }
  return 0;
}

