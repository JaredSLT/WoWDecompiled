
int Lua_PushStrings_807060Slots(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = 0;
  do {
    iVar1 = *(int *)((int)&DAT_00807060 + uVar2);
    if (((-1 < iVar1) && (iVar1 <= DAT_00c0dc28)) && (*(int *)(DAT_00c0dc24 + iVar1 * 4) != 0)) {
      Lua_PushCStringOrNil();
      iVar3 = iVar3 + 1;
    }
    uVar2 = uVar2 + 8;
  } while (uVar2 < 0x50);
  return iVar3;
}

