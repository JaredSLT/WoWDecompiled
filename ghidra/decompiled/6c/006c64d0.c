
void __thiscall WorldTextSwing_CopyRingTriples_Mod7f(int *param_1,int param_2,char param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = param_1[1];
  if ((int)uVar2 < *param_1) {
    do {
      piVar1 = param_1 + ((int)uVar2 % 0x7f & 0xffffU) * 3 + 2;
      *param_4 = *piVar1;
      param_4[1] = piVar1[1];
      param_4[2] = piVar1[2];
      if ((uVar2 & 1) == 0) {
        param_2 = CONCAT13(param_2._3_1_ - param_3,(undefined3)param_2);
      }
      param_4[3] = param_2;
      uVar2 = uVar2 + 1;
      param_4 = param_4 + 4;
    } while ((int)uVar2 < *param_1);
  }
  return;
}

