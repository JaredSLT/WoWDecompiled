
void __fastcall Aabb6_ClearThenAccumOffset18(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  AccumAabbMinMaxAgainst3x3(param_1 + 0x18,param_2,param_3);
  return;
}

