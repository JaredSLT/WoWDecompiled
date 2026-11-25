
void __fastcall Aabb_SeedMinMaxThenAccum3x3(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = *(undefined4 *)(param_1 + 0x24);
  param_3[1] = *(undefined4 *)(param_1 + 0x28);
  param_3[2] = *(undefined4 *)(param_1 + 0x2c);
  param_3[3] = *(undefined4 *)(param_1 + 0x24);
  param_3[4] = *(undefined4 *)(param_1 + 0x28);
  param_3[5] = *(undefined4 *)(param_1 + 0x2c);
  AccumAabbMinMaxAgainst3x3(param_1 + 0x18,param_2,param_3);
  return;
}

