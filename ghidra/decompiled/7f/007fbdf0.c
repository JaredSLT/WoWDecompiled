
undefined4 Lua_Utf8FoldLower_Add20_Return1(void)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *local_224;
  undefined1 local_18 [8];
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_10 = Lua_CheckStringTag4StoreLen(&local_8);
  luaL_buffinit();
  uVar2 = 0;
  if (local_8 != 0) {
    do {
      XmlDecodeUtf8_Count_UpTo6();
      XmlLatin1FoldLower_Add20();
      puVar1 = (undefined1 *)XmlWriteUtf8Nul_UpTo6();
      for (puVar3 = local_18; puVar3 < puVar1; puVar3 = puVar3 + 1) {
        if (local_18 <= local_224) {
          Lua_StrbufFlushConcatReturnBase();
        }
        *local_224 = *puVar3;
        local_224 = local_224 + 1;
      }
      uVar2 = uVar2 + local_c;
    } while (uVar2 < local_8);
  }
  Lua_StrbufConcatSetLevel1();
  return 1;
}

