
void __fastcall LinkQuadSlots_c4_c8_cc_d0_ByIndices_7c_80(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = *(uint *)(param_1 + 0x20);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  iVar4 = *(int *)(param_1 + 0x80);
  iVar1 = *(int *)(uVar2 + 8);
  iVar5 = *(int *)(iVar1 + 0x8c) * 0x40 + *(int *)(iVar1 + 0x88);
  iVar3 = iVar4 * 0x10 + *(int *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  if (iVar4 < 1) {
    if (((iVar4 == 0) && (0 < *(int *)(iVar1 + 0x8c))) && (*(int *)(&DAT_00c96218 + iVar5 * 4) != 0)
       ) {
      iVar4 = *(int *)(*(int *)(&DAT_00c96218 + iVar5 * 4) + 0x638 + *(int *)(param_1 + 0x7c) * 4);
      *(int *)(param_1 + 0xc4) = iVar4;
      goto LAB_006c2a55;
    }
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x238 + iVar3 * 4);
    *(int *)(param_1 + 0xc4) = iVar4;
LAB_006c2a55:
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0xcc) = param_1;
    }
  }
  if (*(int *)(param_1 + 0x7c) < 0xf) {
    iVar4 = *(int *)(iVar1 + 0x27c + iVar3 * 4);
LAB_006c2a91:
    *(int *)(param_1 + 200) = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0xd0) = param_1;
    }
  }
  else if (((*(int *)(param_1 + 0x7c) == 0xf) && (*(int *)(iVar1 + 0x88) < 0x3f)) &&
          ((&DAT_00c9631c)[iVar5] != 0)) {
    iVar4 = *(int *)((&DAT_00c9631c)[iVar5] + 0x23c + iVar3 * 4);
    goto LAB_006c2a91;
  }
  if (*(int *)(param_1 + 0x80) < 0xf) {
    iVar4 = *(int *)(iVar1 + 0x2b8 + iVar3 * 4);
  }
  else {
    if (((*(int *)(param_1 + 0x80) != 0xf) || (0x3e < *(int *)(iVar1 + 0x8c))) ||
       (*(int *)(&DAT_00c96418 + iVar5 * 4) == 0)) goto LAB_006c2ae4;
    iVar4 = *(int *)(*(int *)(&DAT_00c96418 + iVar5 * 4) + 0x278 + *(int *)(param_1 + 0x7c) * 4);
  }
  *(int *)(param_1 + 0xcc) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 0xc4) = param_1;
  }
LAB_006c2ae4:
  if (*(int *)(param_1 + 0x7c) < 1) {
    if (*(int *)(param_1 + 0x7c) != 0) {
      return;
    }
    if (*(int *)(iVar1 + 0x88) < 1) {
      return;
    }
    if (*(int *)(&DAT_00c96314 + iVar5 * 4) == 0) {
      return;
    }
    iVar4 = *(int *)(*(int *)(&DAT_00c96314 + iVar5 * 4) + 0x2b4 + iVar3 * 4);
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x274 + iVar3 * 4);
  }
  *(int *)(param_1 + 0xd0) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 200) = param_1;
  }
  return;
}

