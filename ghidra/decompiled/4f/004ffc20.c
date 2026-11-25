
int TradeSkill_PushSubclassMaskTexts(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = DAT_00bde058;
  iVar3 = 0;
  uVar2 = 0;
  do {
    if ((uVar1 & 1 << ((byte)uVar2 & 0x1f)) != 0) {
      FrameScript_GetText(0);
      Lua_PushCStringOrNil();
      iVar3 = iVar3 + 1;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x18);
  return iVar3;
}

