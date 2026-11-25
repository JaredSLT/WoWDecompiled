
int GetPetFoodTypes(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_8;
  
  iVar4 = 0;
  local_8 = 0;
  iVar2 = TheTypedLookup(DAT_00b714a0,DAT_00b714a4,0x4ec);
  if (iVar2 != 0) {
    iVar2 = Player_C_IsPlayerOrClass3Pet();
    if (iVar2 != 0) {
      iVar2 = Unit_C_CreatureFamily();
      uVar1 = DAT_00c0dbe4;
      if (((-1 < iVar2) && (iVar2 <= DAT_00c0de80)) &&
         (iVar2 = *(int *)(DAT_00c0de7c + iVar2 * 4), iVar2 != 0)) {
        uVar3 = 0;
        if (DAT_00c0dbe4 != 0) {
          do {
            if (((-1 < iVar4) && ((int)uVar3 < (int)DAT_00c0dbe4)) &&
               (((undefined4 *)(iVar4 + DAT_00c0dbe0) != (undefined4 *)0x0 &&
                ((*(uint *)(iVar2 + 0x1c) &
                 1 << ((char)*(undefined4 *)(iVar4 + DAT_00c0dbe0) - 1U & 0x1f)) != 0)))) {
              luaD_checkstack();
              Lua_PushCStringOrNil();
              local_8 = local_8 + 1;
            }
            uVar3 = uVar3 + 1;
            iVar4 = iVar4 + 0x28;
          } while (uVar3 < uVar1);
          return local_8;
        }
      }
    }
  }
  return 0;
}

