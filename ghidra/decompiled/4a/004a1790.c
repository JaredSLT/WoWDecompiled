
int Lua_PushFilteredStrings_C0df14Stride54(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_8;
  
  uVar2 = DAT_00c0df18;
  luaD_checkstack();
  iVar5 = 0;
  if (((-1 < DAT_00b4e314) && (DAT_00b4e314 <= DAT_00c0e04c)) &&
     (iVar1 = *(int *)(DAT_00c0e048 + DAT_00b4e314 * 4), iVar1 != 0)) {
    uVar4 = 0;
    local_8 = 0;
    if (uVar2 != 0) {
      do {
        if ((iVar5 < 0) || ((int)DAT_00c0df18 <= (int)uVar4)) {
          iVar3 = 0;
        }
        else {
          iVar3 = iVar5 + DAT_00c0df14;
        }
        if (((*(byte *)(iVar3 + 4) & 0x10) == 0) || ((*(byte *)(iVar1 + 0x10) & 8) != 0)) {
          Lua_PushCStringOrNil();
          local_8 = local_8 + 1;
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 0x54;
      } while (uVar4 < uVar2);
    }
    return local_8;
  }
  return 0;
}

