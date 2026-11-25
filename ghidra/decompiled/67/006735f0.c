
undefined4 PrintWeatherShaderOrConsole(void)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  
  if (DAT_00c6326c != 0) {
    iVar2 = MapWeather_LiveEffectIndex();
    if (iVar2 != 0) {
      pcVar4 = s_Unknown_weather_type_00867e50;
      if (iVar2 == 1) {
        pcVar4 = (char *)0x867e48;
      }
      else if (iVar2 == 2) {
        pcVar4 = (char *)0x867e40;
      }
      else if (iVar2 == 3) {
        pcVar4 = (char *)0x867e38;
      }
      cVar1 = ReturnFirstByte_field28_else_2c_else_30();
      puVar3 = &DAT_00882748;
      if (cVar1 == '\0') {
        puVar3 = (undefined1 *)0x867e30;
      }
      ConsoleClient_VWriteLineStack08(s__s_is__susing_shaders__00867e18,pcVar4,puVar3);
      return 1;
    }
  }
  ConsoleClient_WriteLine();
  return 1;
}

