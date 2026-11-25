
void __fastcall Aabb6_DupPoint30ThenAccum20(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = *(undefined4 *)(param_1 + 0x30);
  param_3[1] = *(undefined4 *)(param_1 + 0x34);
  param_3[2] = *(undefined4 *)(param_1 + 0x38);
  param_3[3] = *(undefined4 *)(param_1 + 0x30);
  param_3[4] = *(undefined4 *)(param_1 + 0x34);
  param_3[5] = *(undefined4 *)(param_1 + 0x38);
  AccumAabbMinMaxAgainst3x3(param_1 + 0x20,param_2,param_3);
  return;
}

