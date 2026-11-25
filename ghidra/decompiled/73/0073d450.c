
void __fastcall Bz2_blockSort(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  local_8 = *(int *)(param_1 + 0x20);
  local_c = *(undefined4 *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x268);
  iVar1 = *(int *)(param_1 + 0x44);
  iVar2 = *(int *)(param_1 + 0x30);
  if (9999 < iVar1) {
    uVar4 = iVar1 + 0x22;
    if ((uVar4 & 1) != 0) {
      uVar4 = iVar1 + 0x23;
    }
    local_10 = uVar4 + *(int *)(param_1 + 0x24);
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (100 < iVar2) {
      iVar2 = 100;
    }
    iVar2 = ((iVar2 + -1) / 3) * iVar1;
    local_14 = iVar2;
    Bz2_mainSort(local_10,local_c,iVar1,iVar3,&local_14);
    if (2 < iVar3) {
      local_10 = 1;
      if (iVar1 != 0) {
        local_10 = iVar1;
      }
      local_4 = iVar2 - local_14;
      Crt_fprintf(&DAT_00875f78,s__d_work___d_block__ratio__5_2f_00875d78,local_4,iVar1,
                   (double)local_4 / (double)local_10);
    }
    if (-1 < local_14) goto LAB_0073d551;
    if (1 < iVar3) {
      Crt_fprintf(&DAT_00875f78,s_too_repetitive__using_fallback_s_00875d40);
    }
  }
  Bz2_HbMakeCodeLengths(local_c,CONCAT44(iVar3,iVar1));
LAB_0073d551:
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  if (0 < *(int *)(param_1 + 0x44)) {
    do {
      if (*(int *)(local_8 + iVar3 * 4) == 0) {
        *(int *)(param_1 + 0x1c) = iVar3;
        break;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x44));
  }
  if (*(int *)(param_1 + 0x1c) == -1) {
    BZ2_bz__AssertH__fail();
  }
  return;
}

