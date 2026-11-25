
void FmodSound_TruncateThenFadeToByte(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = TheTruncateItCalls();
  FmodSound_FadeToByteOrApplyNow(param_1,uVar1);
  return;
}

