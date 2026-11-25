
bool WriteWoWScrnShotTga(void)

{
  undefined1 local_25c [260];
  undefined1 local_158 [260];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_38;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  WriteWoWScrnShotTga_Vfunc44(&local_8);
  if (local_8 != 0) {
    OsPath_CreateWideDirAndParents();
    FormatTime_mdy_HMS();
    SStr_PrintfVaStack(local_25c,0x104,s__s_WoWScrnShot__s_tga_00834c44,s_Screenshots_00834c5c,local_158);
    local_54 = 0;
    local_50 = 0;
    local_38 = 0;
    local_18 = 0;
    local_14 = 0;
    Tga_Create(local_8,local_c,local_10,0x20,0,1,0);
    Tga_CompactRowIfAlphaNibble8();
    Tga_WriteSectionsOrDelete(local_25c);
    Tga_Free();
  }
  return local_8 != 0;
}

