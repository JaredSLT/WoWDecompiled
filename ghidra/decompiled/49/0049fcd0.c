
undefined4 Player_C_PushRaceLanguage(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    iVar1 = Player_C_RaceLanguageId();
    if (((-1 < iVar1) && (iVar1 <= DAT_00c0db4c)) && (*(int *)(DAT_00c0db48 + iVar1 * 4) != 0)) {
      Lua_PushCStringOrNil();
      return 1;
    }
  }
  return 0;
}

