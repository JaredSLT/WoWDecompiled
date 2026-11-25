
void __thiscall EGxRenderState_RecordIndexIfNew(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  piVar1 = (int *)(*(int *)(param_1 + 0x2824) + param_2 * 0x18);
  if (piVar1[5] == 0) {
    uVar6 = *(int *)(param_1 + 0x28) + 1;
    if (*(uint *)(param_1 + 0x24) < uVar6) {
      uVar5 = *(uint *)(param_1 + 0x30);
      if (uVar5 == 0) {
        uVar5 = Pow2_HighestBitUnder64ElseStoreC(uVar6);
      }
      if (uVar6 % uVar5 != 0) {
        uVar6 = (uVar5 - uVar6 % uVar5) + uVar6;
      }
      EGxRenderState_SetCapacity(uVar6);
    }
    iVar3 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar3 + 1;
    *(int *)(*(int *)(param_1 + 0x2c) + iVar3 * 4) = param_2;
    piVar1[5] = 1;
  }
  if (piVar1[4] != *(int *)(param_1 + 0x18)) {
    uVar6 = *(uint *)(param_1 + 8) + 1;
    if (*(uint *)(param_1 + 4) < uVar6) {
      uVar5 = *(uint *)(param_1 + 0x10);
      if (uVar5 == 0) {
        if (uVar6 < 10) {
          uVar5 = uVar6;
          for (uVar4 = *(uint *)(param_1 + 8) & uVar6; uVar4 != 0; uVar4 = uVar4 - 1 & uVar4) {
            uVar5 = uVar4;
          }
          if (uVar5 == 0) {
            uVar5 = 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x10) = 10;
          uVar5 = 10;
        }
      }
      if (uVar6 % uVar5 != 0) {
        uVar6 = (uVar5 - uVar6 % uVar5) + uVar6;
      }
      CGxPushedRenderState_SetCapacity(uVar6);
    }
    iVar3 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 8) = iVar3 + 1;
    piVar2 = (int *)(*(int *)(param_1 + 0xc) + iVar3 * 0x18);
    *piVar2 = param_2;
    piVar2[1] = *piVar1;
    piVar2[2] = piVar1[1];
    piVar2[3] = piVar1[2];
    piVar2[4] = piVar1[3];
    piVar2[5] = piVar1[4];
    piVar1[4] = *(int *)(param_1 + 0x18);
  }
  return;
}

