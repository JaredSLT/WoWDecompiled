
void CGxDevice_ZeroClampedRectDwords(int *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  CGxDevice_ClampRectToFourTrunc(param_1);
  uVar4 = (param_1[3] - param_1[1]) * (param_1[2] - *param_1);
  if ((param_2[1] <= uVar4 && uVar4 - param_2[1] != 0) &&
     (*param_2 <= uVar4 && uVar4 - *param_2 != 0)) {
    uVar2 = param_2[3];
    if (uVar2 == 0) {
      if (uVar4 < 0x40) {
        uVar2 = uVar4;
        for (uVar1 = uVar4 - 1 & uVar4; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
          uVar2 = uVar1;
        }
        if (uVar2 == 0) {
          uVar2 = 1;
        }
      }
      else {
        param_2[3] = 0x40;
        uVar2 = 0x40;
      }
    }
    uVar3 = Gx_AlignUpToMultiple(uVar4,uVar2);
    DwordPtr_Realloc4x_TagM_CopyOnMiss(uVar3);
  }
  param_2[1] = uVar4;
  puVar5 = (undefined4 *)param_2[2];
  for (; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  return;
}

