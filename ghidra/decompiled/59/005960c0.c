
void __thiscall CImVector_ResizeToCount(uint *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1[1] < param_2) {
    if (*param_1 < param_2) {
      uVar3 = param_1[3];
      if (uVar3 == 0) {
        if (param_2 < 0x40) {
          uVar4 = param_2 - 1 & param_2;
          uVar3 = param_2;
          while (uVar2 = uVar4, uVar2 != 0) {
            uVar3 = uVar2;
            uVar4 = uVar2 - 1 & uVar2;
          }
          if (uVar3 == 0) {
            uVar3 = 1;
          }
        }
        else {
          param_1[3] = 0x40;
          uVar3 = 0x40;
        }
      }
      uVar4 = param_2;
      if (param_2 % uVar3 != 0) {
        uVar4 = (uVar3 - param_2 % uVar3) + param_2;
      }
      CImVector_ResizeStorage(uVar4);
    }
    for (uVar3 = param_1[1]; uVar3 < param_2; uVar3 = uVar3 + 1) {
      puVar1 = (undefined4 *)(param_1[2] + uVar3 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
    }
  }
  param_1[1] = param_2;
  return;
}

