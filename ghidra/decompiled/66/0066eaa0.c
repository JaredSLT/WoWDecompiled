
void __thiscall Sha1_AbsorbPadAndStoreDigest(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 local_c [8];
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  iVar4 = 7;
  do {
    local_c[iVar4] = (char)uVar1;
    uVar1 = uVar1 >> 8 | uVar2 << 0x18;
    uVar2 = uVar2 >> 8;
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  Sha1_AbsorbLenAndFoldBlocks(&DAT_008678d0,(-(*param_1 >> 3) - 9 & 0x3f) + 1);
  Sha1_AbsorbLenAndFoldBlocks(local_c,8);
  param_1 = param_1 + 2;
  iVar4 = 5;
  do {
    uVar1 = *param_1;
    iVar3 = 3;
    do {
      *(char *)(param_2 + iVar3) = (char)uVar1;
      uVar1 = uVar1 >> 8;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
    param_1 = param_1 + 1;
    param_2 = param_2 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

