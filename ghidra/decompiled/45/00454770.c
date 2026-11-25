
void __thiscall C3Vector_GrowMinus3_Step40_AssignRaw(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_3 != 0) {
    uVar1 = param_3 - 3;
    if ((*(uint *)(param_1 + 0x1c) < uVar1) && (*(uint *)(param_1 + 0x18) < uVar1)) {
      uVar2 = *(uint *)(param_1 + 0x24);
      if (uVar2 == 0) {
        if (uVar1 < 0x40) {
          uVar2 = uVar1;
          for (uVar3 = param_3 - 4U & uVar1; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
            uVar2 = uVar3;
          }
          if (uVar2 == 0) {
            uVar2 = 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x24) = 0x40;
          uVar2 = 0x40;
        }
      }
      uVar3 = uVar1;
      if (uVar1 % uVar2 != 0) {
        uVar3 = (uVar2 - uVar1 % uVar2) + uVar1;
      }
      DwordPtr_Realloc4x_TagM_CopyOnMiss(uVar3);
    }
    *(uint *)(param_1 + 0x1c) = uVar1;
    C3Vector_AssignCount(param_2,param_3);
    return;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  C3Vector_AssignCount(param_2,0);
  return;
}

