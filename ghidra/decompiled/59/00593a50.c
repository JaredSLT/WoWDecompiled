
void __fastcall CGxDevice_PopStateIdStack18(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int local_8;
  
  uVar8 = *(uint *)(*(int *)(param_1 + 0x1c) + -4 + *(int *)(param_1 + 0x18) * 4);
  uVar6 = *(uint *)(param_1 + 8);
  if (uVar8 < uVar6) {
    iVar3 = uVar6 * 0x18;
    local_8 = uVar6 - uVar8;
    do {
      iVar3 = iVar3 + -0x18;
      piVar7 = (int *)(*(int *)(param_1 + 0xc) + iVar3);
      piVar1 = (int *)(*(int *)(param_1 + 0x2824) + *piVar7 * 0x18);
      if (*(int *)(*(int *)(param_1 + 0x2824) + 0x14 + *piVar7 * 0x18) == 0) {
        uVar6 = *(int *)(param_1 + 0x28) + 1;
        if (*(uint *)(param_1 + 0x24) < uVar6) {
          uVar4 = *(uint *)(param_1 + 0x30);
          if (uVar4 == 0) {
            uVar4 = Pow2_HighestBitUnder64ElseStoreC(uVar6);
          }
          if (uVar6 % uVar4 != 0) {
            uVar6 = (uVar4 - uVar6 % uVar4) + uVar6;
          }
          EGxRenderState_SetCapacity(uVar6);
        }
        iVar2 = *(int *)(param_1 + 0x28);
        *(int *)(param_1 + 0x28) = iVar2 + 1;
        *(int *)(*(int *)(param_1 + 0x2c) + iVar2 * 4) = *piVar7;
        piVar1[5] = 1;
      }
      *piVar1 = piVar7[1];
      piVar1[1] = piVar7[2];
      piVar1[2] = piVar7[3];
      piVar1[3] = piVar7[4];
      piVar1[4] = piVar7[5];
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  if ((*(uint *)(param_1 + 8) < uVar8) && (*(uint *)(param_1 + 4) < uVar8)) {
    uVar6 = *(uint *)(param_1 + 0x10);
    if (uVar6 == 0) {
      uVar6 = Pow2_HighestBitUnder10ElseStoreC(uVar8);
    }
    uVar4 = uVar8;
    if (uVar8 % uVar6 != 0) {
      uVar4 = (uVar6 - uVar8 % uVar6) + uVar8;
    }
    CGxPushedRenderState_SetCapacity(uVar4);
  }
  *(uint *)(param_1 + 8) = uVar8;
  uVar8 = *(int *)(param_1 + 0x18) - 1;
  if ((*(uint *)(param_1 + 0x18) < uVar8) && (*(uint *)(param_1 + 0x14) < uVar8)) {
    uVar6 = *(uint *)(param_1 + 0x20);
    if (uVar6 == 0) {
      if (uVar8 < 0x40) {
        uVar6 = uVar8;
        for (uVar4 = *(int *)(param_1 + 0x18) - 2U & uVar8; uVar4 != 0; uVar4 = uVar4 - 1 & uVar4) {
          uVar6 = uVar4;
        }
        if (uVar6 == 0) {
          uVar6 = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x20) = 0x40;
        uVar6 = 0x40;
      }
    }
    uVar5 = AlignUpModulo_AfterCap10(uVar8,uVar6);
    DwordBuf_SetCapacityCopy4(uVar5);
  }
  *(uint *)(param_1 + 0x18) = uVar8;
  return;
}

