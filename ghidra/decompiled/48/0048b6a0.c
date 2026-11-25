
undefined4 Lua_NameCacheQueryStoredGuid(void)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = DAT_00b4e35c;
  uStack_18 = DAT_00b4e358;
  NameCache_GetOrQuery(DAT_00b4e358,DAT_00b4e35c,&uStack_18,RetPop8_5,0,0);
  Lua_PushCStringOrNil();
  return 1;
}

