
undefined4 Player_C_AreaTick(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  iVar1 = DAT_00c4d790 + 1;
  if (9 < DAT_00c4d790 + 1) {
    DAT_00c4d790 = DAT_00c4d790 + -9;
    iVar1 = TheTypedLookup(DAT_00c4da98,DAT_00c4da9c,0xc0);
    if (iVar1 == 0) {
      uVar3 = 0x90;
      uVar2 = TheActivePlayerGetter(0x90);
      iVar1 = TheTypedLookup(uVar2,uVar3);
      if (iVar1 == 0) {
        return 1;
      }
    }
    ObjectMgr_ReadFieldCCOrZero();
    Area_RefreshZoneText();
    iVar1 = DAT_00c4d790;
  }
  DAT_00c4d790 = iVar1;
  return 1;
}

