
void Crt_InitFloatHandlersStoreFeatCw(void)

{
  Crt_InstallFloatCvtHandlers();
  DAT_0088391c = Call_IsProcessorFeaturePresent();
  Crt_SetX87Cw_Value10000_Mask30000();
  return;
}

