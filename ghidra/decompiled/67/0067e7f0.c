
undefined4 __fastcall AreaTable_ApplyZoneAudio(int param_1,int param_2,int param_3)

{
  if ((((DAT_00868608 == 0) && (param_1 == DAT_008685fc)) && (param_2 == DAT_00868600)) &&
     (param_3 == DAT_00868604)) {
    return 0;
  }
  DAT_00868604 = param_3;
  DAT_008685fc = param_1;
  DAT_00868600 = param_2;
  SoundProvider_StorePairAndApply();
  ZoneIntroMusic_StoreAndRefresh();
  SoundAmbience_SetRowAndRefresh();
  Area_SendZoneUpdate();
  return 1;
}

