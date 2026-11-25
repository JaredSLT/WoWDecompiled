
void SFile_InitHashTable(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_8;
  
  if (DAT_00c53fbc == 0) {
    uVar3 = 0x100001;
    DAT_00c53fbc = SMem3_AllocThenZeroIfFlag8(0x1400,s_E__build_buildWoW_Storm_Source_S_00866650,0x517,0);
    local_8 = 0;
    do {
      iVar2 = 5;
      iVar4 = local_8;
      do {
        uVar1 = (uVar3 * 0x7d + 3) % 0x2aaaab;
        uVar3 = (uVar1 * 0x7d + 3) % 0x2aaaab;
        iVar2 = iVar2 + -1;
        *(uint *)(iVar4 + DAT_00c53fbc) = uVar1 << 0x10 | uVar3 & 0xffff;
        iVar4 = iVar4 + 0x400;
      } while (iVar2 != 0);
      local_8 = local_8 + 4;
    } while (local_8 < 0x400);
  }
  return;
}

