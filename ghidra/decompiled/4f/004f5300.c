
undefined4 Player_C_SendCharterGuid1f2(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    uStack_18 = DAT_00bdceb0;
    uStack_14 = DAT_00bdceb4;
    Player_C_SendTabardVendor(&uStack_18);
  }
  Petition_EndInteractGuid();
  return 0;
}

