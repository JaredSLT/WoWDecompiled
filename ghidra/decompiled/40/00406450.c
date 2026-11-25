
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CLoadingScreenShipInfo_TaxiPath_Shutdown(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  CLoadingScreenShipInfo_PATHINFO_Clear();
  uVar3 = 0;
  _DAT_00882b50 = 0;
  DAT_00882b54 = 0;
  DAT_00882b58 = 0;
  if (DAT_00882b68 != 0) {
    SMem3_FreeLockedAlways1(DAT_00882b68,s___AULOADINGSCREENTAXIPATHINFO____0082f140,0xfffffffe,0);
  }
  _DAT_00882b60 = 0;
  DAT_00882b64 = 0;
  DAT_00882b68 = 0;
  if (DAT_00882b54 != 0) {
    iVar2 = 0;
    do {
      puVar1 = (undefined4 *)(iVar2 + DAT_00882b58);
      ScalarDtor_FreePlus8_delete(0);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      SMem3_FreeField8TagH();
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x10;
    } while (uVar3 < DAT_00882b54);
  }
  if (DAT_00882b58 != 0) {
    SMem3_FreeLockedAlways1(DAT_00882b58,s___AUPATHINFO___CLoadingScreenShi_0082f0f8,0xfffffffe,0);
  }
  return;
}

