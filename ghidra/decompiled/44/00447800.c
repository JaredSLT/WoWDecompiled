
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CTextureHash_ResetGlobalsRebase(void)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  CTextureHash_ResetLinkSentinel();
  _DAT_00905ba4 = 0xdddddddd;
  _DAT_00905ba8 = &DAT_00905ba8;
  DAT_00905bac = 0x905ba9;
  _DAT_00905bb4 = 0;
  DAT_00905bb8 = 0;
  DAT_00905bbc = 0;
  _DAT_00905bc0 = 0;
  DAT_00905ba0 = &PTR_FUN_008026a4;
  _DAT_00905bb0 = 0;
  Texture_RebaseExplicitList(0xc);
  DAT_00905bcc = &DAT_00905bcc;
  DAT_00905bc4 = 0xffffffff;
  DAT_00905bc8 = -0x22222223;
  DAT_00905bd0 = 0x905bcd;
  DAT_00905ba0 = &PTR_FUN_00802694;
  uVar2 = 0x905bcd;
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    piVar1 = (int *)(DAT_00905bc8 + uVar2);
    if (*piVar1 != 0) {
      piVar3 = (int *)CTextureHash_ObjectFromLink(0xffffffff);
      *piVar3 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
      uVar2 = DAT_00905bd0;
    }
  }
  DAT_00905bd0 = 0x905bcd;
  DAT_00905bc8 = 4;
  DAT_00905bcc = &DAT_00905bcc;
  return;
}

