
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MinimapMd5_ResetGlobalsAndUnlink(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  _DAT_00ceaa7c = 0x7f7fffff;
  _DAT_00ceaa84 = 0x7f7fffff;
  DAT_0086f694 = 0xffffffff;
  _DAT_00ceaa80 = 0x7f7fffff;
  DAT_00ceaa6c = 0xffffffff;
  DAT_00ceaa70 = 0xffffffff;
  DAT_00ceaa74 = 0xffffffff;
  DAT_00ceaa78 = 0xffffffff;
  DAT_00ceaa68 = 0;
  DAT_00ceaa64 = 0;
  DAT_0086f6a0 = 0xffffffff;
  DAT_00cea8bc = 0;
  _DAT_00cea638 = 0;
  while (((DAT_00cea634 & 1) == 0 && (DAT_00cea634 != 0))) {
    TSExplicitList_MINIMAPMD5NAME_UnlinkNode();
  }
  uVar3 = 0;
  if (DAT_00cea640 != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00cea644), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00cea628)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00cea640);
  }
  return;
}

