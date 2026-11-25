
void __fastcall LimbVec_SubWithBorrow(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint local_18;
  int local_14;
  
  iVar2 = 0;
  local_18 = 0;
  local_14 = 0;
  do {
    uVar1 = *(int *)(param_2 + 0x10) + iVar2;
    if (uVar1 < *(uint *)(param_2 + 4)) {
LAB_0066424a:
      uVar1 = *(uint *)(*(int *)(param_2 + 8) + uVar1 * 4);
    }
    else {
      if (*(uint *)(param_3 + 4) <= (uint)(*(int *)(param_3 + 0x10) + iVar2)) {
        uVar1 = param_1[4] + iVar2;
        if ((param_1[1] < uVar1) && (*param_1 < uVar1)) {
          uVar5 = param_1[3];
          if (uVar5 == 0) {
            if (uVar1 < 0x40) {
              uVar5 = uVar1;
              for (uVar4 = uVar1 - 1 & uVar1; uVar4 != 0; uVar4 = uVar4 - 1 & uVar4) {
                uVar5 = uVar4;
              }
              if (uVar5 == 0) {
                uVar5 = 1;
              }
            }
            else {
              param_1[3] = 0x40;
              uVar5 = 0x40;
            }
          }
          uVar4 = uVar1;
          if (uVar1 % uVar5 != 0) {
            uVar4 = (uVar5 - uVar1 % uVar5) + uVar1;
          }
          PtrVec_I_SetCapExact(uVar4);
        }
        param_1[1] = uVar1;
        return;
      }
      if (uVar1 < *(uint *)(param_2 + 4)) goto LAB_0066424a;
      uVar1 = 0;
    }
    uVar5 = *(int *)(param_3 + 0x10) + iVar2;
    if (uVar5 < *(uint *)(param_3 + 4)) {
      uVar5 = *(uint *)(*(int *)(param_3 + 8) + uVar5 * 4);
    }
    else {
      uVar5 = 0;
    }
    iVar6 = local_18 + (uVar1 - uVar5);
    local_18 = (local_14 - (uint)(uVar1 < uVar5)) + (uint)CARRY4(local_18,uVar1 - uVar5);
    local_14 = 0;
    if (0x7fffffff < local_18) {
      local_14 = -1;
    }
    uVar1 = param_1[4] + iVar2;
    if (param_1[1] <= uVar1) {
      PtrVec_I_GrowCapByAlign((uVar1 - param_1[1]) + 1,1);
      puVar7 = (undefined4 *)(param_1[2] + param_1[1] * 4);
      for (uVar5 = (uVar1 - param_1[1]) * 4 + 4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar7 = 0;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      param_1[1] = uVar1 + 1;
    }
    *(int *)(param_1[2] + (param_1[4] + iVar2) * 4) = iVar6;
    iVar2 = iVar2 + 1;
  } while( true );
}

