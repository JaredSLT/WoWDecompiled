
int __fastcall FT_Zone210_AllocRowsOrMismatch(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *local_8;
  
  local_8 = *(uint **)(param_1 + 0x210);
  if (local_8 == (uint *)0x0) {
    iVar2 = FT_Mem_AllocZero(&local_8);
    if (iVar2 != 0) {
      return iVar2;
    }
    *(uint **)(param_1 + 0x210) = local_8;
  }
  if (param_2 != 0) {
    if (*local_8 == 0) {
      iVar2 = FT_Mem_AllocZero(local_8 + 0x25);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FT_Mem_AllocZero(local_8 + 0x36);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FT_Mem_AllocZero(local_8 + 0x22);
      if (iVar2 != 0) {
        return iVar2;
      }
      local_8[0x23] = local_8[0x22] + param_2 * 4;
      local_8[0x24] = param_1 + 0x84;
      local_8[0x35] = param_1 + 0xa4;
      if (1 < param_2) {
        iVar3 = 0xdc;
        iVar2 = param_2 - 1;
        do {
          *(int *)(iVar3 + (int)local_8) = *(int *)(iVar3 + -4 + (int)local_8) + 0xc0;
          *(int *)(iVar3 + -0x44 + (int)local_8) = *(int *)(iVar3 + -0x48 + (int)local_8) + 0x20;
          iVar3 = iVar3 + 4;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      *local_8 = param_2;
    }
    else if (*local_8 != param_2) {
      return -1;
    }
  }
  iVar2 = 0;
  if (param_3 != 0) {
    if ((local_8[1] != 0) && (local_8[1] != param_3)) {
      return -1;
    }
    local_8[1] = param_3;
  }
  param_3 = *local_8;
  uVar1 = local_8[1];
  if ((((param_3 != 0) && (uVar1 != 0)) && (local_8[6] == 0)) &&
     ((iVar2 = FT_Mem_AllocZero(local_8 + 6), iVar2 == 0 && (1 < param_3)))) {
    iVar5 = uVar1 * 4;
    param_3 = param_3 - 1;
    iVar4 = 0x1c;
    iVar3 = iVar5;
    do {
      *(uint *)(iVar4 + (int)local_8) = local_8[6] + iVar3;
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + iVar5;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return iVar2;
}

