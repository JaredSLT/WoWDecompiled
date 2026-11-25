
void CDetailDoodadInst_ReleaseAll(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_00cafff8 != 0) {
    do {
      iVar1 = *(int *)(DAT_00cafffc + uVar2 * 4);
      if (iVar1 != 0) {
        M2Model_ReleaseSlot1AndDeleteSlot2();
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
      }
      *(undefined4 *)(DAT_00cafffc + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00cafff8);
  }
  while (((uVar2 = DAT_00cb0030, (DAT_00cb0030 & 1) == 0 && (DAT_00cb0030 != 0)) &&
         (DAT_00cb0030 != 0))) {
    CDetailDoodad_UnlinkNodeDestroy4();
    SMem3_FreeLockedAlways1(uVar2,s___AVCDetailDoodadInst___0086b64c,0xfffffffe,0);
  }
  return;
}

