
undefined4 FrameScript_LoadChunk0IfNonemptyStr(void)

{
  undefined *puVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 != 0) {
    pcVar3 = (char *)lua_tostring_Index2adr();
    puVar1 = DAT_00ceeac0;
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      DAT_00ceeac4 = DAT_00ceeac4 + 1;
      if (DAT_00ceeac4 != 0) {
        DAT_00ceeac0 = PTR_DAT_0083de24;
      }
      FrameScript_LenArgThenLoadChunk0();
      if (DAT_00ceeac4 != 0) {
        DAT_00ceeac0 = puVar1;
      }
      DAT_00ceeac4 = DAT_00ceeac4 + -1;
      if (DAT_00ceeac4 < 1) {
        DAT_00ceeac4 = 0;
      }
    }
  }
  return 0;
}

