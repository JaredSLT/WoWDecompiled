
void __fastcall
AccumAabbMinMaxAgainst3x3(int param_1,undefined4 param_2,undefined4 param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int local_10 [3];
  
  local_10[1] = param_2;
  local_10[0] = param_1;
  local_10[2] = param_3;
  uVar4 = 0;
  do {
    uVar3 = 0;
    do {
      fVar1 = *(float *)(local_10[uVar3] + uVar4) * *(float *)(param_4 + uVar3 * 4);
      fVar2 = *(float *)(param_4 + 0xc + uVar3 * 4) * *(float *)(local_10[uVar3] + uVar4);
      if (fVar2 <= fVar1) {
        *param_5 = fVar2 + *param_5;
      }
      else {
        *param_5 = fVar1 + *param_5;
        fVar1 = fVar2;
      }
      uVar3 = uVar3 + 1;
      param_5[3] = fVar1 + param_5[3];
    } while (uVar3 < 3);
    uVar4 = uVar4 + 4;
    param_5 = param_5 + 1;
  } while (uVar4 < 0xc);
  return;
}

