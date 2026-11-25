
undefined4 __fastcall realmList(int param_1)

{
  if ((DAT_00c2812c == 0) || (param_1 != 0)) {
    DAT_00c2812c = CVar_find_or_insert(0,s_us_logon_worldofwarcraft_com_372_0085d660,0,6,0,0);
    ConsoleClient_LoadSetFile();
  }
  return *(undefined4 *)(DAT_00c2812c + 0x20);
}

