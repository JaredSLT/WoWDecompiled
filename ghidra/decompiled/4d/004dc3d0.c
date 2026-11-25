
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall Player_C_TaxiNodeCopper(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  uVar6 = 0x90;
  uVar5 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar5,uVar6);
  if (iVar2 != 0) {
    iVar3 = TheTypedLookup(DAT_00bb4ab8,DAT_00bb4abc,0x25a);
    if (iVar3 != 0) {
      uVar1 = *(uint *)(&DAT_00bb4f10)[param_1 * 8];
      if (((uVar1 != 0) && (uVar1 < 0x101)) &&
         (*(int *)(&DAT_00b7365c + (*DAT_00bb4a80 * 0x100 + uVar1) * 4) != 0)) {
        fVar4 = (float10)Unit_C_VendorPriceDiscount(iVar2);
        return (int)ROUND((float)((float10)*(int *)(*(int *)(&DAT_00b7365c +
                                                            (*DAT_00bb4a80 * 0x100 + uVar1) * 4) +
                                                   0xc) * ((float10)_DAT_007ff9d8 - fVar4)));
      }
      if ((&DAT_00bb4f1c)[param_1 * 0x20] != '\0') {
        fVar4 = (float10)Unit_C_VendorPriceDiscount(iVar2);
        return (int)ROUND((float)((float10)(int)(&DAT_00bb4f20)[param_1 * 8] *
                                 ((float10)_DAT_007ff9d8 - fVar4)));
      }
    }
  }
  return 0;
}

