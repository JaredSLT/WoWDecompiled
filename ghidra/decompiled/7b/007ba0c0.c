
void __fastcall CParticle_GrowCount_SetCapacity_FillIdx(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint local_c;
  
  uVar1 = TheTruncateItCalls();
  uVar4 = *(uint *)(param_1 + 0x34);
  if (uVar4 < uVar1) {
    if (*(uint *)(param_1 + 0x34) < uVar1) {
      if (*(uint *)(param_1 + 0x30) < uVar1) {
        iVar2 = *(int *)(param_1 + 0x3c);
        if (iVar2 == 0) {
          iVar2 = HighestBitUnder8_OrStoreField0c_8(uVar1);
        }
        uVar3 = RoundUp_ModuloRemainder_ToMultiple(uVar1,iVar2);
        CParticle_SetCapacity(uVar3);
      }
      local_c = *(uint *)(param_1 + 0x34);
      if (local_c < uVar1) {
        iVar2 = local_c * 0x28;
        local_c = uVar1 - local_c;
        do {
          puVar5 = (undefined4 *)(*(int *)(param_1 + 0x38) + iVar2);
          if (puVar5 != (undefined4 *)0x0) {
            SegmentCount_Splat3(0);
            SegmentCount_Splat3(0);
            *puVar5 = 0;
            puVar5[9] = 0;
          }
          iVar2 = iVar2 + 0x28;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
    }
    else {
      local_c = uVar1;
      if (uVar1 < *(uint *)(param_1 + 0x34)) {
        do {
          CParticle_ClearHead_2(0);
          local_c = local_c + 1;
        } while (local_c < *(uint *)(param_1 + 0x34));
      }
    }
    *(uint *)(param_1 + 0x34) = uVar1;
    if (*(uint *)(param_1 + 0x44) < uVar1) {
      PtrVec_I_GrowCapByAlign(uVar1 - *(uint *)(param_1 + 0x44),1);
    }
    *(uint *)(param_1 + 0x44) = uVar1;
    if (*(uint *)(param_1 + 0x58) < uVar1) {
      PtrVec_I_GrowCapByAlign(uVar1 - *(uint *)(param_1 + 0x58),1);
    }
    *(uint *)(param_1 + 0x58) = uVar1;
    for (; uVar4 != uVar1; uVar4 = uVar4 + 1) {
      iVar2 = *(int *)(param_1 + 100);
      *(int *)(param_1 + 100) = iVar2 + 1;
      *(uint *)(*(int *)(param_1 + 0x5c) + iVar2 * 4) = uVar4;
    }
  }
  return;
}

