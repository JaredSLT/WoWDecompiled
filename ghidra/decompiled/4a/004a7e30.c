
undefined4 Lua_PushWorldMapOverlaySpanAndPow2(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  Return_DAT_0084506c_Record_Field0c_OrZero();
  Lua_PushCStringOrNil();
  uVar1 = WorldMapOverlay_TruncateNonzeroSpans();
  lua_pushnumber((double)uVar1);
  uVar2 = uVar1 & 0xff;
  iVar4 = uVar1 - uVar2;
  if ((uVar2 & uVar2 - 1) != 0) {
    iVar3 = 8;
    do {
      iVar3 = iVar3 + -1;
      if ((uVar2 & 1 << ((byte)iVar3 & 0x1f)) != 0) {
        uVar2 = 1 << ((byte)iVar3 + 1 & 0x1f);
        break;
      }
    } while (iVar3 != 0);
  }
  lua_pushnumber((double)(uVar2 + iVar4));
  return 3;
}

