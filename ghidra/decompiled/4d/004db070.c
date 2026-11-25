
void TSExplicitList_TAXIPATHNODESCLIENT_Dtor(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  DAT_00bb4ac4 = &PTR_FUN_00807658;
  DAT_00bb4ad4 = 0;
  while (((DAT_00bb4ad0 & 1) == 0 && (DAT_00bb4ad0 != 0))) {
    TaxiPathNodesClient_PtrOrSentinel(DAT_00bb4ad0);
    TaxiPathNodesClient_DetachOneNode();
  }
  uVar6 = 0;
  uVar3 = DAT_00bb4ad0;
  if (DAT_00bb4adc != 0) {
    do {
      iVar1 = iVar5 + DAT_00bb4ae0;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        TaxiPathNodesClient_PtrOrSentinel(uVar2);
        TaxiPathNodesClient_DetachOneNode();
        uVar3 = DAT_00bb4ad0;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar6 < DAT_00bb4adc);
  }
  uVar6 = 0;
  if (DAT_00bb4adc != 0) {
    do {
      TaxiPathNodesClient_DetachWhileLinked();
      uVar6 = uVar6 + 1;
      uVar3 = DAT_00bb4ad0;
    } while (uVar6 < DAT_00bb4adc);
  }
  if (DAT_00bb4ae0 != 0) {
    SMem3_FreeLockedAlways1(DAT_00bb4ae0,s___AV__TSExplicitList_UTAXIPATHNO_0084af00,0xfffffffe,0);
    uVar3 = DAT_00bb4ad0;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar5 = *(int *)(DAT_00bb4ac8 + uVar3);
    piVar4 = (int *)(DAT_00bb4ac8 + uVar3);
    if (iVar5 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00bb4ad0;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar5;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        uVar3 = DAT_00bb4ad0;
      }
    }
  }
  if (DAT_00bb4acc != 0) {
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)&DAT_00bb4acc + (uVar3 - *(int *)(DAT_00bb4acc + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = DAT_00bb4acc;
    *(uint *)(DAT_00bb4acc + 4) = DAT_00bb4ad0;
    DAT_00bb4acc = 0;
    DAT_00bb4ad0 = 0;
  }
  return;
}

