
void ItemText_InitPageSlots(void)

{
  int iVar1;
  undefined4 uVar2;
  
  DAT_00bc3fa0 = 0;
  DAT_00bc3fa4 = 0;
  DAT_00bc3fbc = 0;
  DAT_00bc3fc4 = 0;
  if ((DAT_00bc3fcc < 2) && (DAT_00bc3fc8 < 2)) {
    iVar1 = DAT_00bc3fd4;
    if (DAT_00bc3fd4 == 0) {
      iVar1 = 2;
    }
    uVar2 = HashGrow_AlignUp(2,iVar1);
    PtrVec_H_SetCapExact(uVar2);
  }
  DAT_00bc3fcc = 2;
  *DAT_00bc3fd0 = 0;
  DAT_00bc3fd0[1] = 0;
  DAT_00bc3fe8 = 0;
  return;
}

