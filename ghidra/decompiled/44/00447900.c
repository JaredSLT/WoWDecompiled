
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CTextureHash_ShutdownManager(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  DAT_00905ba0 = &PTR_FUN_00802694;
  while (uVar3 = DAT_00905bd0, (DAT_00905bd0 & 1) == 0) {
    if (DAT_00905bd0 == 0) goto LAB_00447940;
    *(undefined4 *)(DAT_00905bd0 + 0x1c) = 0;
    CTextureHash_FreeNameUnlink();
    SMem3_FreeLockedAlways1(uVar3,s___AUCTextureHash___008354d0,0xfffffffe,0);
  }
LAB_00447976:
  if (DAT_00905bcc != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar2 = (int *)((int)&DAT_00905bcc + (uVar3 - *(int *)(DAT_00905bcc + 4)));
    }
    else {
      piVar2 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar2 = DAT_00905bcc;
    *(uint *)(DAT_00905bcc + 4) = DAT_00905bd0;
    DAT_00905bcc = 0;
    DAT_00905bd0 = 0;
  }
  DAT_00905ba0 = &PTR_FUN_008026a4;
  _DAT_00905bb0 = 0;
  while (((DAT_00905bac & 1) == 0 && (DAT_00905bac != 0))) {
    CTextureHash_LinkFromOffset(DAT_00905bac);
    CTextureHash_UnlinkNode();
  }
  uVar3 = 0;
  if (DAT_00905bb8 != 0) {
    do {
      CTextureHash_UnlinkAll();
      uVar3 = uVar3 + 1;
    } while (uVar3 < DAT_00905bb8);
  }
  TSExplicitList_CTextureHash_FreeBuckets();
  while (((DAT_00905bac & 1) == 0 && (DAT_00905bac != 0))) {
    CTextureHash_LinkFromOffset(DAT_00905bac);
    CTextureHash_UnlinkNode();
  }
  CTextureHash_UnlinkNode();
  return;
LAB_00447940:
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    piVar2 = (int *)(DAT_00905bc8 + uVar3);
    if (*piVar2 != 0) {
      piVar1 = (int *)CTextureHash_ObjectFromLink(0xffffffff);
      *piVar1 = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      uVar3 = DAT_00905bd0;
    }
  }
  goto LAB_00447976;
}

