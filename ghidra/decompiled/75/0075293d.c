
void RsqrtssLane0CopyYzw(undefined4 *param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  auVar1 = *param_2;
  auVar2 = rsqrtss(auVar1,auVar1);
  uStack_1c = auVar1._4_4_;
  uStack_18 = auVar1._8_4_;
  uStack_14 = auVar1._12_4_;
  *param_1 = auVar2._0_4_;
  param_1[1] = uStack_1c;
  param_1[2] = uStack_18;
  param_1[3] = uStack_14;
  return;
}

