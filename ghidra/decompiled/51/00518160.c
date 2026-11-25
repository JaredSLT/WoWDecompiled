
undefined4 GetMoney(void)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  
  uVar6 = 0x90;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar4,uVar6);
  if (iVar2 == 0) {
    lua_pushnumber();
    return 1;
  }
  lVar1 = **(longlong **)(iVar2 + 8);
  lVar5 = TheActivePlayerGetter();
  if (lVar5 == lVar1) {
    uVar3 = *(uint *)(*(int *)(iVar2 + 0xe68) + 0xf70);
  }
  else {
    uVar3 = 0;
  }
  lua_pushnumber((double)uVar3);
  return 1;
}

