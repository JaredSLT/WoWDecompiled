
uint __fastcall RecordPair_DiffMaskOrSStrCmpN(int param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  uint local_8;
  
  iVar2 = 0;
  local_8 = (uint)(*(char *)(param_2 + 8) != *(char *)(param_1 + 8));
  if (*(short *)(param_2 + 10) != *(short *)(param_1 + 10)) {
    local_8 = local_8 | 2;
  }
  if (*(short *)(param_2 + 0xc) != *(short *)(param_1 + 0xc)) {
    local_8 = local_8 | 4;
  }
  if (*(char *)(param_2 + 9) != *(char *)(param_1 + 9)) {
    local_8 = local_8 | 8;
  }
  if (*(short *)(param_2 + 0xe) != *(short *)(param_1 + 0xe)) {
    local_8 = local_8 | 0x10;
  }
  if (*(short *)(param_2 + 0x10) != *(short *)(param_1 + 0x10)) {
    local_8 = local_8 | 0x20;
  }
  if (*(short *)(param_2 + 0x12) != *(short *)(param_1 + 0x12)) {
    local_8 = local_8 | 0x40;
  }
  if (*(short *)(param_2 + 0x14) != *(short *)(param_1 + 0x14)) {
    local_8 = local_8 | 0x80;
  }
  if ((*(short *)(param_2 + 0x16) != *(short *)(param_1 + 0x16)) ||
     (*(short *)(param_2 + 0x18) != *(short *)(param_1 + 0x18))) {
    local_8 = local_8 | 0x100;
  }
  psVar1 = (short *)(param_2 + 0x1a);
  iVar3 = param_1 - param_2;
  do {
    if (*psVar1 != *(short *)(iVar3 + (int)psVar1)) {
      local_8 = local_8 | 0x200;
      break;
    }
    iVar2 = iVar2 + 1;
    psVar1 = psVar1 + 1;
  } while (iVar2 < 0x20);
  iVar2 = 0x20;
  psVar1 = (short *)(param_2 + 0x5a);
  do {
    if (*psVar1 != *(short *)((int)psVar1 + iVar3)) {
      local_8 = local_8 | 0x400;
      break;
    }
    iVar2 = iVar2 + 1;
    psVar1 = psVar1 + 1;
  } while (iVar2 < 0x30);
  if ((*(int *)(param_2 + 0x80) != *(int *)(param_1 + 0x80)) ||
     (*(int *)(param_2 + 0x84) != *(int *)(param_1 + 0x84))) {
    local_8 = local_8 | 0x800;
  }
  iVar2 = SStr_CmpN(param_2 + 0x88,param_1 + 0x88,0x7fffffff);
  if (iVar2 != 0) {
    local_8 = local_8 | 0x1000;
  }
  if (*(short *)(param_2 + 0xda) != *(short *)(param_1 + 0xda)) {
    local_8 = local_8 | 0x2000;
  }
  if (*(short *)(param_2 + 0xdc) != *(short *)(param_1 + 0xdc)) {
    local_8 = local_8 | 0x4000;
  }
  if (*(short *)(param_2 + 0xde) != *(short *)(param_1 + 0xde)) {
    local_8 = local_8 | 0x8000;
  }
  if (*(char *)(param_2 + 0xd8) != *(char *)(param_1 + 0xd8)) {
    local_8 = local_8 | 0x10000;
  }
  if (*(short *)(param_2 + 0xe0) != *(short *)(param_1 + 0xe0)) {
    local_8 = local_8 | 0x20000;
  }
  if (*(short *)(param_2 + 0xe2) != *(short *)(param_1 + 0xe2)) {
    local_8 = local_8 | 0x40000;
  }
  psVar1 = (short *)(param_2 + 0xe4);
  iVar2 = 0;
  do {
    if (*psVar1 != *(short *)((int)psVar1 + iVar3)) {
      local_8 = local_8 | 0x80000;
      break;
    }
    iVar2 = iVar2 + 1;
    psVar1 = psVar1 + 1;
  } while (iVar2 < 0x20);
  iVar2 = 0x20;
  psVar1 = (short *)(param_2 + 0x124);
  do {
    if (*psVar1 != *(short *)((int)psVar1 + iVar3)) {
      return local_8 | 0x100000;
    }
    iVar2 = iVar2 + 1;
    psVar1 = psVar1 + 1;
  } while (iVar2 < 0x30);
  return local_8;
}

