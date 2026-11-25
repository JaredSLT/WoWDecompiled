
void __thiscall C3Vector_GrowDiv3_Step40_AssignPlus1(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  param_3 = param_3 / 3;
  if ((*(uint *)(param_1 + 0x1c) < param_3) && (*(uint *)(param_1 + 0x18) < param_3)) {
    uVar1 = *(uint *)(param_1 + 0x24);
    if (uVar1 == 0) {
      if (param_3 < 0x40) {
        uVar1 = param_3;
        for (uVar2 = param_3 - 1 & param_3; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
          uVar1 = uVar2;
        }
        if (uVar1 == 0) {
          uVar1 = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x24) = 0x40;
        uVar1 = 0x40;
      }
    }
    uVar2 = param_3;
    if (param_3 % uVar1 != 0) {
      uVar2 = (uVar1 - param_3 % uVar1) + param_3;
    }
    DwordPtr_Realloc4x_TagM_CopyOnMiss(uVar2);
  }
  *(uint *)(param_1 + 0x1c) = param_3;
  C3Vector_AssignCount(param_2,param_3 * 3 + -3 + (uint)(param_3 != 0) * 4);
  return;
}

