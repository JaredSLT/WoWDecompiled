
void WorldStateUI_Shutdown(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  DAT_00b71ebc = 0;
  while (((DAT_00b71eb8 & 1) == 0 && (DAT_00b71eb8 != 0))) {
    TSExplicitList_WORLDSTATE_LinkOrSentinel(DAT_00b71eb8);
    WORLDSTATE_UnlinkNode();
  }
  uVar3 = 0;
  if (DAT_00b71ec4 != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00b71ec8), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00b71eac)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00b71ec4);
  }
  if (DAT_00b71e7c != 0) {
    SMem3_FreeLockedAlways1(DAT_00b71e7c,s__H_0082f25c,0xfffffffe,0);
  }
  DAT_00b71e74 = 0;
  DAT_00b71e78 = 0;
  DAT_00b71e7c = 0;
  return;
}

