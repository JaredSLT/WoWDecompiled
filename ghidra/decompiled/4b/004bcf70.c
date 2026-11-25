
undefined4 PetInfo_CanControlPet(void)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined4 uVar8;
  
  uVar8 = 0x90;
  uVar6 = TheActivePlayerGetter(0x90);
  iVar3 = TheTypedLookup(uVar6,uVar8);
  if ((iVar3 != 0) &&
     (*(int *)(*(int *)(iVar3 + 0x110) + 0x10) == 0 && *(int *)(*(int *)(iVar3 + 0x110) + 0x14) == 0
     )) {
    lVar2 = **(longlong **)(iVar3 + 8);
    lVar7 = TheActivePlayerGetter();
    if ((lVar7 == lVar2) &&
       (*(int *)(*(int *)(iVar3 + 0xe68) + 0x830) != 0 ||
        *(int *)(*(int *)(iVar3 + 0xe68) + 0x834) != 0)) {
      lVar2 = **(longlong **)(iVar3 + 8);
      lVar7 = TheActivePlayerGetter();
      if (lVar7 == lVar2) {
        iVar4 = *(int *)(*(int *)(iVar3 + 0xe68) + 0x830);
        iVar3 = *(int *)(*(int *)(iVar3 + 0xe68) + 0x834);
      }
      else {
        iVar4 = 0;
        iVar3 = 0;
      }
      if (iVar4 != DAT_00b714a0) {
        return 0;
      }
      if (iVar3 != DAT_00b714a4) {
        return 0;
      }
    }
    iVar3 = TheTypedLookup(DAT_00b714a0,DAT_00b714a4,0x1ad);
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 0x110);
      piVar5 = (int *)(iVar4 + 0x10);
      if (*(int *)(iVar4 + 0x10) == 0 && *(int *)(iVar4 + 0x14) == 0) {
        piVar5 = (int *)(iVar4 + 0x18);
      }
      uVar6 = TheActivePlayerGetter();
      if ((((*piVar5 == (int)uVar6) && (piVar5[1] == (int)((ulonglong)uVar6 >> 0x20))) &&
          (uVar1 = *(uint *)(*(int *)(iVar3 + 0x110) + 0xa0), (uVar1 & 0x40000) == 0)) &&
         ((((uVar1 >> 0x17 & 1) == 0 && ((uVar1 >> 0x16 & 1) == 0)) &&
          ((DAT_00b71468 & 0x8000000) == 0)))) {
        return 1;
      }
    }
  }
  return 0;
}

