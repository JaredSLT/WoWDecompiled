
void TaxiMap_ClearPathNodes(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  DAT_00bb4ad4 = 0;
  while (((DAT_00bb4ad0 & 1) == 0 && (DAT_00bb4ad0 != 0))) {
    TaxiPathNodesClient_DetachOneNode();
  }
  uVar3 = 0;
  if (DAT_00bb4adc != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00bb4ae0), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00bb4ac4)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00bb4adc);
  }
  TaxiMap_FreeTaxiLineAndRoutes();
  return;
}

