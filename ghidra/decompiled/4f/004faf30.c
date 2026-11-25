
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int MerchantFrame_ItemRepairCost(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  float local_8;
  
  uVar6 = 0x90;
  local_8 = 1.0;
  uVar5 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar5,uVar6);
  iVar2 = TheTypedLookup(DAT_00bddfa0,DAT_00bddfa4,0xb2);
  if ((iVar1 != 0) && (iVar2 != 0)) {
    fVar4 = (float10)Unit_C_VendorPriceDiscount(iVar1);
    local_8 = (float)((float10)_DAT_007ff9d8 - fVar4);
  }
  uVar3 = Item_C_DurabilityRepairCost();
  return (int)ROUND((float)uVar3 * local_8);
}

