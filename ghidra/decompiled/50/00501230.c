
undefined4 Player_C_QuestItemsSatisfied(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  if (DAT_00be0820 == 0) {
    return 0;
  }
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar3,uVar4);
  if (iVar1 != 0) {
    uVar2 = 0;
    while( true ) {
      if (*(int *)((int)&DAT_00bdf038 + uVar2) == 0) {
        return 1;
      }
      iVar1 = Bag_C_SumStackField20(*(int *)((int)&DAT_00bdf038 + uVar2),8);
      if (iVar1 < *(int *)((int)&DAT_00bdf040 + uVar2)) break;
      uVar2 = uVar2 + 0x24;
      if (0xd7 < uVar2) {
        return 1;
      }
    }
    return 0;
  }
  return 0;
}

