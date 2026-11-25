
void CharCreate_ResetFiveFeaturesAndRefill(void)

{
  CharComponent_StoreFiveCRandoms();
  CharComponent_SetField24LoadSkinPair(0,0);
  CharComponent_SetField20RefreshHair(0,0);
  CharComponent_SetField34RefreshHair(0);
  CharComponent_SetField2cLoadSection1(0,0);
  CharComponent_SetField30FacialGeoset(0,1);
  CharCreate_FillTwelveSectionsForMatch();
  return;
}

