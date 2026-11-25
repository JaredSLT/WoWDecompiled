
void __fastcall LimbVec_MulLimbs(int param_1,int param_2,int param_3,int param_4)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint local_24;
  int local_14;
  uint local_10;
  int local_8;
  
  if ((param_1 == param_2) || (iVar7 = param_1, param_1 == param_3)) {
    iVar7 = *(int *)(param_4 + 0x140);
    *(int *)(param_4 + 0x140) = iVar7 + 1;
    iVar7 = param_4 + iVar7 * 0x14;
  }
  PtrVec_I_SetCountGrowAlign64(*(undefined4 *)(iVar7 + 0x10));
  local_8 = 0;
  if (*(uint *)(param_2 + 0x10) < *(uint *)(param_2 + 4)) {
    do {
      iVar3 = 0;
      uVar8 = *(uint *)(param_3 + 0x10);
      uVar5 = *(uint *)(param_3 + 4);
      local_24 = 0;
      local_14 = 0;
      iVar6 = local_8;
      if (uVar8 < uVar5) {
        do {
          uVar2 = *(int *)(param_2 + 0x10) + local_8;
          if (uVar2 < *(uint *)(param_2 + 4)) {
            local_10 = *(uint *)(*(int *)(param_2 + 8) + uVar2 * 4);
          }
          else {
            local_10 = 0;
          }
          if (uVar8 < uVar5) {
            uVar8 = *(uint *)(*(int *)(param_3 + 8) + uVar8 * 4);
          }
          else {
            uVar8 = 0;
          }
          LimbVec_GrowCountToIndex(*(int *)(iVar7 + 0x10) + iVar6,1);
          iVar3 = iVar6 + *(int *)(iVar7 + 0x10);
          lVar1 = (ulonglong)uVar8 * (ulonglong)local_10 +
                  (ulonglong)*(uint *)(*(int *)(iVar7 + 8) + iVar3 * 4) + (ulonglong)local_24;
          local_24 = (uint)((ulonglong)lVar1 >> 0x20);
          LimbVec_GrowCountToIndex(iVar3,1);
          *(int *)(*(int *)(iVar7 + 8) + (*(int *)(iVar7 + 0x10) + iVar6) * 4) = (int)lVar1;
          iVar3 = local_14 + 1;
          uVar8 = iVar3 + *(int *)(param_3 + 0x10);
          uVar5 = *(uint *)(param_3 + 4);
          iVar6 = iVar6 + 1;
          local_14 = iVar3;
        } while (uVar8 < uVar5);
      }
      uVar8 = *(int *)(iVar7 + 0x10) + iVar3 + local_8;
      if (*(uint *)(iVar7 + 4) <= uVar8) {
        PtrVec_I_GrowCapByAlign((uVar8 - *(uint *)(iVar7 + 4)) + 1,1);
        puVar4 = (undefined4 *)(*(int *)(iVar7 + 8) + *(int *)(iVar7 + 4) * 4);
        for (uVar5 = (uVar8 - *(int *)(iVar7 + 4)) * 4 + 4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(undefined1 *)puVar4 = 0;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
        }
        *(uint *)(iVar7 + 4) = uVar8 + 1;
      }
      *(uint *)(*(int *)(iVar7 + 8) + (*(int *)(iVar7 + 0x10) + iVar3 + local_8) * 4) = local_24;
      local_8 = local_8 + 1;
    } while ((uint)(*(int *)(param_2 + 0x10) + local_8) < *(uint *)(param_2 + 4));
  }
  if (param_1 != iVar7) {
    uVar8 = *(uint *)(iVar7 + 4);
    iVar6 = *(int *)(iVar7 + 8);
    LimbVec_SetCapReallocDwords(uVar8);
    uVar5 = 0;
    if (uVar8 != 0) {
      do {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 8) + uVar5 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *(undefined4 *)(uVar5 * 4 + iVar6);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar8);
    }
    *(uint *)(param_1 + 4) = uVar8;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar7 + 0x10);
    *(int *)(param_4 + 0x140) = *(int *)(param_4 + 0x140) + -1;
  }
  return;
}

