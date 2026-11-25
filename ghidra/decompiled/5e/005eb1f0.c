
undefined4 Player_C_VisitNodesFlagBit3(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar3,uVar4);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = *(uint *)(DAT_00b41414 + 0xac);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  for (; ((uVar2 & 1) == 0 && (uVar2 != 0));
      uVar2 = *(uint *)(*(int *)(DAT_00b41414 + 0xa4) + uVar2 + 4)) {
    iVar1 = Player_C_QueryTaxiNodeStatus(*(undefined4 *)(uVar2 + 0x30),*(undefined4 *)(uVar2 + 0x34));
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}

