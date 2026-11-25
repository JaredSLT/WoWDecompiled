
void __thiscall ActivePlayer_WriteSkillPairIfBit4(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if ((*(uint *)(*(int *)(param_1 + 8) + 8) >> 4 & 1) != 0) {
    ActivePlayer_WriteSkillPairForV98Kind2(param_2,param_3);
    return;
  }
  *param_2 = 0;
  *param_3 = 0;
  return;
}

