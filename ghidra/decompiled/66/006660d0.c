
void __fastcall LimbVec_StoreOrFromIndexes(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint local_10;
  uint local_8;
  
  iVar1 = 0;
  do {
    uVar4 = iVar1 + *(int *)(param_2 + 0x10);
    if (uVar4 < *(uint *)(param_2 + 4)) {
LAB_00666108:
      local_10 = *(uint *)(*(int *)(param_2 + 8) + uVar4 * 4);
    }
    else {
      if (*(uint *)(param_3 + 4) <= (uint)(*(int *)(param_3 + 0x10) + iVar1)) {
        uVar4 = param_1[4] + iVar1;
        if ((param_1[1] < uVar4) && (*param_1 < uVar4)) {
          uVar2 = param_1[3];
          if (uVar2 == 0) {
            if (uVar4 < 0x40) {
              uVar2 = uVar4;
              for (uVar5 = uVar4 - 1 & uVar4; uVar5 != 0; uVar5 = uVar5 - 1 & uVar5) {
                uVar2 = uVar5;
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
          uVar5 = uVar4;
          if (uVar4 % uVar2 != 0) {
            uVar5 = (uVar2 - uVar4 % uVar2) + uVar4;
          }
          PtrVec_I_SetCapExact(uVar5);
        }
        param_1[1] = uVar4;
        return;
      }
      if (uVar4 < *(uint *)(param_2 + 4)) goto LAB_00666108;
      local_10 = 0;
    }
    uVar4 = iVar1 + *(int *)(param_3 + 0x10);
    if (uVar4 < *(uint *)(param_3 + 4)) {
      local_8 = *(uint *)(*(int *)(param_3 + 8) + uVar4 * 4);
    }
    else {
      local_8 = 0;
    }
    uVar4 = param_1[4] + iVar1;
    if (param_1[1] <= uVar4) {
      PtrVec_I_GrowCapByAlign((uVar4 - param_1[1]) + 1,1);
      puVar6 = (undefined4 *)(param_1[2] + param_1[1] * 4);
      for (uVar2 = (uVar4 - param_1[1]) * 4 + 4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar6 = 0;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      param_1[1] = uVar4 + 1;
    }
    *(uint *)(param_1[2] + (param_1[4] + iVar1) * 4) = local_8 | local_10;
    iVar1 = iVar1 + 1;
  } while( true );
}

