
undefined4 Player_C_CountKnownLanguages(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_18 [8];
  uint local_10;
  int iStack_c;
  uint local_8;
  
  TheActivePlayerGetter(0x90);
  iStack_c = TheTypedLookup();
  iVar1 = DAT_00c0db44;
  iVar3 = 0;
  if (iStack_c != 0) {
    iVar4 = 0;
    local_8 = 0;
    if (0 < DAT_00c0db44) {
      do {
        if ((((-1 < iVar3) && (iVar4 < DAT_00c0db44)) &&
            ((undefined4 *)(DAT_00c0db40 + iVar3) != (undefined4 *)0x0)) &&
           (iVar2 = Player_C_AcceptLanguageSkill(*(undefined4 *)(DAT_00c0db40 + iVar3),local_18), iVar2 != 0)) {
          local_8 = local_8 + 1;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x28;
      } while (iVar4 < iVar1);
    }
    local_10 = local_8;
    iStack_c = 0;
    lua_pushnumber((double)local_8);
    return 1;
  }
  return 0;
}

