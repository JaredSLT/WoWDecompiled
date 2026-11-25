
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DIRTYFACE_FreeAll(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  _DAT_00c0ce70 = 0;
  PLAYERPORTRAIT_UnlinkChain();
  uVar3 = 0;
  if (DAT_00c0ce78 != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00c0ce7c), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00c0ce60)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00c0ce78);
  }
  _DAT_00c0ce98 = 0;
  UNITPORTRAIT_UnlinkChain();
  uVar3 = 0;
  if (DAT_00c0cea0 != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00c0cea4), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00c0ce88)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00c0cea0);
  }
  _DAT_00c0ce40 = 0;
  ITEMPORTRAIT_UnlinkRelativeChain();
  uVar3 = 0;
  if (DAT_00c0ce48 != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00c0ce4c), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00c0ce30)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00c0ce48);
  }
  while (((uVar3 = DAT_00c0cdd4, (DAT_00c0cdd4 & 1) == 0 && (DAT_00c0cdd4 != 0)) &&
         (DAT_00c0cdd4 != 0))) {
    DIRTYFACE_UnlinkNode();
    SMem3_FreeLockedAlways1(uVar3,s___AUDIRTYFACE___00853f0c,0xfffffffe,0);
  }
  while (((uVar3 = DAT_00c0cebc, (DAT_00c0cebc & 1) == 0 && (DAT_00c0cebc != 0)) &&
         (DAT_00c0cebc != 0))) {
    DIRTYFACE_UnlinkLink();
    DIRTYFACE_UnlinkLink();
    SMem3_FreeLockedAlways1(uVar3,s___AUDIRTYFACE___00853f0c,0xfffffffe,0);
  }
  return;
}

