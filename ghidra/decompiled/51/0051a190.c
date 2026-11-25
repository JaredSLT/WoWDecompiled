
undefined4 GetComboPoints(void)

{
  char cVar1;
  longlong lVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined4 uVar9;
  
  uVar9 = 0x90;
  uVar7 = TheActivePlayerGetter();
  iVar4 = TheTypedLookup(uVar7,uVar9);
  if ((iVar4 != 0) &&
     ((cVar1 = *(char *)(*(int *)(iVar4 + 0x110) + 0x79), cVar1 == '\x04' || (cVar1 == '\v')))) {
    lVar2 = **(longlong **)(iVar4 + 8);
    lVar8 = TheActivePlayerGetter();
    if (lVar8 == lVar2) {
      iVar5 = *(int *)(*(int *)(iVar4 + 0xe68) + 0x838);
      iVar6 = *(int *)(*(int *)(iVar4 + 0xe68) + 0x83c);
    }
    else {
      iVar5 = 0;
      iVar6 = 0;
    }
    if ((iVar5 == DAT_00b4e2d8) && (iVar6 == DAT_00b4e2dc)) {
      lVar2 = **(longlong **)(iVar4 + 8);
      lVar8 = TheActivePlayerGetter();
      if (lVar8 == lVar2) {
        bVar3 = *(byte *)(*(int *)(iVar4 + 0xe68) + 0x1029);
      }
      else {
        bVar3 = 0;
      }
      lua_pushnumber((double)bVar3);
      return 1;
    }
  }
  lua_pushnumber(0,0);
  return 1;
}

