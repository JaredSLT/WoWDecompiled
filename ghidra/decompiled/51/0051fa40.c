
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AddOn_Shutdown(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_00be1c08 != '\0') {
    _DAT_00be1b70 = 0;
    while (((DAT_00be1b6c & 1) == 0 && (DAT_00be1b6c != 0))) {
      UIADDON_LinkAtOffset(DAT_00be1b6c);
      TSExplicitList_UIADDON_UnlinkNode();
    }
    uVar3 = 0;
    if (DAT_00be1b78 != 0) {
      iVar2 = 0;
      do {
        while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00be1b7c), (uVar1 & 1) == 0 && (uVar1 != 0))) {
          (*(code *)*DAT_00be1b60)(uVar1);
        }
        uVar3 = uVar3 + 1;
        iVar2 = iVar2 + 0xc;
      } while (uVar3 < DAT_00be1b78);
    }
    if (DAT_00be1b94 != 0) {
      SMem3_FreeLockedAlways1(DAT_00be1b94,s__PBD_008383ec,0xfffffffe,0);
    }
    DAT_00be1b8c = 0;
    DAT_00be1b90 = 0;
    DAT_00be1b94 = 0;
    while ((uVar3 = DAT_00be1bd8, (DAT_00be1bd8 & 1) == 0 && (DAT_00be1bd8 != 0))) {
      if (*(int *)(DAT_00be1bd8 + 8) != 0) {
        SMem3_FreeLockedAlways1(*(int *)(DAT_00be1bd8 + 8),s_E__build_buildWoW_WoW_Source_UIU_00853808,0x8f,0);
      }
      ADDONSTATE_ClearHash(0);
      ADDONSTATE_FreeHash();
      ADDONSTATELIST_Unlink();
      ADDONSTATELIST_Unlink();
      SMem3_FreeLockedAlways1(uVar3,s___AUADDONSTATELIST___00853910,0xfffffffe,0);
    }
    DAT_00be1c08 = '\0';
  }
  return;
}

