
void __fastcall ZeroThreeThenDrainSixAndPushCaffbc(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_1[6] != 0) {
    do {
      RetOnly_373();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[6]);
  }
  param_1[6] = 0;
  param_1[8] = 0x40;
  CGxBuf_PushCaffbcIfFieldC();
  return;
}

