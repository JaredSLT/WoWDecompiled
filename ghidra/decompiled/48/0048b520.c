
undefined4 Player_PushChrClassesPlus8(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter();
  iVar1 = TheTypedLookup(uVar3,uVar4);
  if (((iVar1 != 0) &&
      (uVar2 = (uint)*(byte *)(*(int *)(iVar1 + 0x110) + 0x79), (int)uVar2 <= DAT_00c0def8)) &&
     (iVar1 = *(int *)(DAT_00c0def4 + uVar2 * 4), iVar1 != 0)) {
    lua_pushnumber((double)(*(int *)(iVar1 + 8) + 1));
    return 1;
  }
  lua_pushnumber(0,0);
  return 1;
}

