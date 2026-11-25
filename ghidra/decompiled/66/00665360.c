
void __fastcall LimbVec_WriteShiftedOneBit(uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint local_8;
  
  local_8 = 0;
  if (param_2 >> 5 != 0) {
    do {
      uVar4 = param_1[4] + local_8;
      if (param_1[1] <= uVar4) {
        PtrVec_I_GrowCapByAlign((uVar4 - param_1[1]) + 1,1);
        puVar5 = (undefined4 *)(param_1[2] + param_1[1] * 4);
        for (uVar1 = (uVar4 - param_1[1]) * 4 + 4 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined1 *)puVar5 = 0;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
        param_1[1] = uVar4 + 1;
      }
      iVar2 = param_1[4] + local_8;
      local_8 = local_8 + 1;
      *(undefined4 *)(param_1[2] + iVar2 * 4) = 0;
    } while (local_8 < param_2 >> 5);
  }
  uVar4 = param_1[4] + local_8;
  if (param_1[1] <= uVar4) {
    PtrVec_I_GrowCapByAlign((uVar4 - param_1[1]) + 1,1);
    puVar5 = (undefined4 *)(param_1[2] + param_1[1] * 4);
    for (uVar1 = (uVar4 - param_1[1]) * 4 + 4 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar5 = 0;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    param_1[1] = uVar4 + 1;
  }
  *(int *)(param_1[2] + (param_1[4] + local_8) * 4) = 1 << ((byte)param_2 & 0x1f);
  uVar4 = param_1[4] + local_8 + 1;
  if ((param_1[1] < uVar4) && (*param_1 < uVar4)) {
    uVar1 = param_1[3];
    if (uVar1 == 0) {
      if (uVar4 < 0x40) {
        uVar1 = uVar4;
        for (uVar3 = uVar4 - 1 & uVar4; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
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
    uVar3 = uVar4;
    if (uVar4 % uVar1 != 0) {
      uVar3 = (uVar1 - uVar4 % uVar1) + uVar4;
    }
    PtrVec_I_SetCapExact(uVar3);
  }
  param_1[1] = uVar4;
  return;
}

