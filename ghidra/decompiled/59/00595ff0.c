
void __thiscall C3Vector_ResizeToCount(uint *param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param_1[1] < param_2) {
    if (*param_1 < param_2) {
      uVar3 = param_1[3];
      if (uVar3 == 0) {
        if (param_2 < 0x15) {
          uVar4 = param_2 - 1 & param_2;
          uVar3 = param_2;
          while (uVar1 = uVar4, uVar1 != 0) {
            uVar3 = uVar1;
            uVar4 = uVar1 - 1 & uVar1;
          }
          if (uVar3 == 0) {
            uVar3 = 1;
          }
        }
        else {
          param_1[3] = 0x15;
          uVar3 = 0x15;
        }
      }
      uVar4 = param_2;
      if (param_2 % uVar3 != 0) {
        uVar4 = (uVar3 - param_2 % uVar3) + param_2;
      }
      C3Vector_SetCapacity(uVar4);
    }
    uVar3 = param_1[1];
    if (uVar3 < param_2) {
      iVar5 = uVar3 * 0xc;
      iVar6 = param_2 - uVar3;
      do {
        puVar2 = (undefined4 *)(param_1[2] + iVar5);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
        }
        iVar5 = iVar5 + 0xc;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  param_1[1] = param_2;
  return;
}

