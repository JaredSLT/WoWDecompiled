
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ConsoleClient_PrintFontStatus(void)

{
  undefined1 local_108 [260];
  
  SStr_PrintfVaStack(local_108,0x104,s_Font_Height_is__f_0086495c,(double)DAT_0086455c);
  ConsoleClient_WriteLine();
  SStr_PrintfVaStack(local_108,0x104,s_Font_Name_is__s_0086494c,&DAT_00c4e848);
  ConsoleClient_WriteLine();
  SStr_PrintfVaStack(local_108,0x104,s_Number_of_Console_Lines__f_00864930,(double)_DAT_00864560);
  ConsoleClient_WriteLine();
  return 1;
}

