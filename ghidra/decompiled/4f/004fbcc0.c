
undefined4 MerchantFrame_ArmRepairCursor(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = IsTargeting();
  if (cVar1 == '\0') {
    iVar2 = MerchantFrame_CanRepair();
    if (iVar2 != 0) {
      INTERFACESOUND_CURSORDROPOBJECT();
      InterfaceCursor_SetMode();
      GxPalette_StoreBe2c2cThenBlit();
    }
  }
  return 0;
}

