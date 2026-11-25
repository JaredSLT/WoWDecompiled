
void __fastcall SoundFileDataCacheBlock_ResetToFourBuckets(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  uint local_c;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x24) = 3;
  if (*(uint *)(param_1 + 0x18) < 4) {
    if (*(uint *)(param_1 + 0x14) < 4) {
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 == 0) {
        iVar2 = HighestBitBelow0x15_StoreField0c(4);
      }
      uVar3 = AlignUpModulo_CallerCount4(4,iVar2);
      TSExplicitList_SoundFileDataCacheBlock_SetCount(uVar3);
    }
    uVar7 = *(uint *)(param_1 + 0x18);
    if (uVar7 < 4) {
      iVar2 = uVar7 * 0xc;
      local_8 = 4 - uVar7;
      do {
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0x1c) + iVar2);
        if (puVar6 != (undefined4 *)0x0) {
          InitField0_SelfPtrAt4_Or1_Field8();
          *puVar6 = 0xdddddddd;
          InitSelfPtrAt4_Or1_Field8();
        }
        iVar2 = iVar2 + 0xc;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
  }
  else if (4 < *(uint *)(param_1 + 0x18)) {
    uVar7 = 4;
    do {
      SMem3_FreeLockedAlways1_49(0);
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x18) = 4;
  local_c = 0;
  local_8 = 0;
  do {
    piVar8 = (int *)(*(int *)(param_1 + 0x1c) + local_8);
    if (*(int *)(*(int *)(param_1 + 0x1c) + local_8) != 4) {
      piVar1 = piVar8 + 1;
      while ((uVar7 = piVar8[2], (uVar7 & 1) == 0 && (uVar7 != 0))) {
        iVar2 = *(int *)(*piVar8 + uVar7);
        piVar4 = (int *)(*piVar8 + uVar7);
        if (iVar2 != 0) {
          uVar7 = piVar4[1];
          if (((uVar7 & 1) == 0) && (uVar7 != 0)) {
            piVar5 = (int *)((int)piVar4 + (uVar7 - *(int *)(iVar2 + 4)));
          }
          else {
            piVar5 = (int *)(uVar7 & 0xfffffffe);
          }
          *piVar5 = iVar2;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
        }
      }
      *piVar1 = (int)piVar1;
      *piVar8 = 4;
      piVar8[2] = (uint)piVar1 | 1;
    }
    local_c = local_c + 1;
    local_8 = local_8 + 0xc;
  } while (local_c <= *(uint *)(param_1 + 0x24));
  return;
}

