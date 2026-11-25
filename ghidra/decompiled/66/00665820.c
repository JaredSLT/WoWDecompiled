
void __fastcall LimbVec_WriteU32AtBaseIndex(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  uVar5 = param_1[4];
  if (param_1[1] <= uVar5) {
    PtrVec_I_GrowCapByAlign((uVar5 - param_1[1]) + 1,1);
    puVar4 = (undefined4 *)(param_1[2] + param_1[1] * 4);
    for (uVar1 = (uVar5 - param_1[1]) * 4 + 4 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    param_1[1] = uVar5 + 1;
  }
  *(undefined4 *)(param_1[2] + param_1[4] * 4) = param_2;
  uVar5 = param_1[4] + 1;
  if ((param_1[1] < uVar5) && (*param_1 < uVar5)) {
    uVar1 = param_1[3];
    if (uVar1 == 0) {
      if (uVar5 < 0x40) {
        uVar1 = uVar5;
        for (uVar3 = param_1[4] & uVar5; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
          uVar1 = uVar3;
        }
        if (uVar1 == 0) {
          uVar1 = 1;
        }
      }
      else {
        param_1[3] = 0x40;
        uVar1 = 0x40;
      }
    }
    uVar3 = uVar5;
    if (uVar5 % uVar1 != 0) {
      uVar3 = (uVar1 - uVar5 % uVar1) + uVar5;
    }
    PtrVec_I_SetCapExact(uVar3);
  }
  param_1[1] = uVar5;
  return;
}

