
/* WARNING: Removing unreachable block (ram,0x00664bcd) */
/* WARNING: Removing unreachable block (ram,0x00664be7) */

int __fastcall LimbVec_TrialRemThenFourRounds(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int local_1c;
  uint local_18;
  int local_8;
  
  iVar2 = *(int *)(param_2 + 0x140);
  iVar6 = param_2 + iVar2 * 0x14;
  iVar1 = param_2 + (iVar2 * 5 + 5) * 4;
  *(int *)(param_2 + 0x140) = iVar2 + 4;
  local_8 = 1;
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 0x10)) {
    do {
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(*(int *)(param_1 + 8) + -4 + iVar3 * 4);
      }
      if (*piVar7 != 0) break;
      uVar4 = iVar3 - 1;
      if (*(uint *)(param_1 + 4) < uVar4) {
        PtrVec_I_GrowCapByAlign(uVar4 - *(uint *)(param_1 + 4),1);
      }
      *(uint *)(param_1 + 4) = uVar4;
    } while (uVar4 != *(uint *)(param_1 + 0x10));
  }
  iVar3 = LimbVec_TrimToBaseIsZero();
  if (iVar3 == 0) {
    if (*(uint *)(param_1 + 0x10) < *(uint *)(param_1 + 4)) {
      uVar4 = *(uint *)(*(int *)(param_1 + 8) + *(uint *)(param_1 + 0x10) * 4);
    }
    else {
      uVar4 = 0;
    }
    if ((uVar4 & 1) != 0) goto LAB_00664ba6;
  }
  local_8 = 0;
LAB_00664ba6:
  if (local_8 != 0) {
    local_18 = 0;
    do {
      if (0x2ab < local_18) break;
      LimbVec_DivU64StoreRem(param_1,*(undefined4 *)((int)&DAT_0080fa98 + local_18),0);
      if ((local_1c == 0) && (iVar3 = LimbVec_TrimIsValueOne(), iVar3 == 0)) {
        local_8 = 0;
      }
      local_18 = local_18 + 4;
    } while (local_8 != 0);
  }
  LimbVec_SubSmallFromSrc(1);
  if (iVar1 != iVar6) {
    iVar3 = *(int *)(iVar6 + 8);
    uVar4 = *(uint *)(iVar6 + 4);
    LimbVec_SetCapReallocDwords(uVar4);
    local_18 = 0;
    if (uVar4 != 0) {
      do {
        puVar5 = (undefined4 *)(*(int *)(iVar1 + 8) + local_18 * 4);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *(undefined4 *)(local_18 * 4 + iVar3);
        }
        local_18 = local_18 + 1;
      } while (local_18 < uVar4);
    }
    *(uint *)(iVar1 + 4) = uVar4;
  }
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar6 + 0x10);
  iVar6 = ReturnFirstSetBit_FromField10();
  if (iVar6 != 0) {
    LimbVec_ShiftRightBits(iVar6);
  }
  if (local_8 != 0) {
    local_18 = 0;
    do {
      if (0x17 < local_18) break;
      LimbVec_WriteU32AtBaseIndex();
      iVar3 = LimbVec_CompareFromIndex();
      if (-1 < iVar3) break;
      LimbVec_Pow2BitWindow(iVar1,param_1,param_2);
      iVar3 = LimbVec_TrimIsValueOne();
      if ((iVar3 == 0) && (iVar3 = LimbVec_CompareFromIndex(), iVar3 != 0)) {
        local_1c = 0;
        do {
          local_1c = local_1c + 1;
          if (local_1c == iVar6) {
LAB_00664d55:
            local_8 = 0;
            break;
          }
          LimbVec_MulUsingScratch(param_2 + (iVar2 * 5 + 10) * 4,param_1,param_2);
          iVar3 = LimbVec_TrimIsValueOne();
          if (iVar3 != 0) goto LAB_00664d55;
          iVar3 = LimbVec_CompareFromIndex();
        } while (iVar3 != 0);
      }
      local_18 = local_18 + 4;
    } while (local_8 != 0);
  }
  if (local_8 == 0) {
    *(int *)(param_2 + 0x140) = *(int *)(param_2 + 0x140) + -4;
    return 0;
  }
  local_18 = 0;
  do {
    if (3 < local_18) break;
    LimbVec_WriteU32AtBaseIndex();
    LimbVec_Pow2BitWindow(param_1,param_1,param_2);
    iVar6 = LimbVec_CompareFromIndex();
    if (iVar6 != 0) {
      local_8 = 0;
    }
    local_18 = local_18 + 4;
  } while (local_8 != 0);
  *(int *)(param_2 + 0x140) = *(int *)(param_2 + 0x140) + -4;
  return local_8;
}

