
void __fastcall LimbVec_StoreNotFromIndex(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int local_c;
  uint local_8;
  
  uVar4 = *(uint *)(param_2 + 4);
  uVar2 = *(uint *)(param_2 + 0x10);
  iVar1 = 0;
  local_c = 0;
  if (uVar2 < uVar4) {
    do {
      if (uVar2 + local_c < uVar4) {
        local_8 = *(uint *)(*(int *)(param_2 + 8) + (uVar2 + local_c) * 4);
      }
      else {
        local_8 = 0;
      }
      uVar4 = param_1[4] + local_c;
      if (param_1[1] <= uVar4) {
        PtrVec_I_GrowCapByAlign((uVar4 - param_1[1]) + 1,1);
        puVar5 = (undefined4 *)(param_1[2] + param_1[1] * 4);
        for (uVar2 = (uVar4 - param_1[1]) * 4 + 4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
          *(undefined1 *)puVar5 = 0;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
        param_1[1] = uVar4 + 1;
      }
      *(uint *)(param_1[2] + (param_1[4] + local_c) * 4) = ~local_8;
      uVar2 = *(uint *)(param_2 + 0x10);
      uVar4 = *(uint *)(param_2 + 4);
      iVar1 = local_c + 1;
      local_c = iVar1;
    } while (uVar2 + iVar1 < uVar4);
  }
  uVar4 = param_1[4] + iVar1;
  if ((param_1[1] < uVar4) && (*param_1 < uVar4)) {
    uVar2 = param_1[3];
    if (uVar2 == 0) {
      if (uVar4 < 0x40) {
        uVar2 = uVar4;
        for (uVar3 = uVar4 - 1 & uVar4; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
          uVar2 = uVar3;
        }
        if (uVar2 == 0) {
          uVar2 = 1;
        }
      }
      else {
        param_1[3] = 0x40;
        uVar2 = 0x40;
      }
    }
    uVar3 = uVar4;
    if (uVar4 % uVar2 != 0) {
      uVar3 = (uVar2 - uVar4 % uVar2) + uVar4;
    }
    PtrVec_I_SetCapExact(uVar3);
  }
  param_1[1] = uVar4;
  return;
}

