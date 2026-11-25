
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall Unit_C_VendorPriceDiscount(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = Unit_C_ReactionTowardUnit(param_2);
  if (iVar2 < 5) {
    fVar3 = (float10)0.0;
  }
  else {
    fVar3 = (float10)_DAT_00801620;
  }
  if (((((*(uint *)(*(int *)(param_1 + 0x110) + 0xa0) >> 0xc & 1) != 0) &&
       (bVar1 = *(byte *)(*(int *)(param_2 + 0xe68) + 0x1f), bVar1 != 0)) && (5 < bVar1)) &&
     (fVar3 = fVar3 + (float10)_DAT_008029c8, 7 < bVar1)) {
    fVar3 = fVar3 + (float10)_DAT_008029c8;
  }
  return fVar3;
}

