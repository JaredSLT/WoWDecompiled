
undefined4 LFG_PushQuerySlotNames(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar4 = 0;
  do {
    if (uVar4 < 0xc) {
      uVar1 = *(uint *)((int)&DAT_00bc70a0 + uVar4);
    }
    else {
      uVar1 = 0;
    }
    if (uVar4 < 0xc) {
      uVar2 = *(uint *)((int)&DAT_00bc70a0 + uVar4);
    }
    else {
      uVar2 = 0;
    }
    uVar2 = uVar2 & 0xffffff;
    if (uVar1 >> 0x18 == 3) {
      uStack_18 = 0;
      uStack_14 = 0;
      iVar3 = QuestCache_GetOrQuery(uVar2,&uStack_18,0,0,0);
      if (iVar3 == 0) {
LAB_004e967b:
        Lua_lua_pushnil();
      }
      else {
        Lua_PushCStringOrNil();
      }
    }
    else {
      if ((DAT_00c0db38 < (int)uVar2) || (*(int *)(DAT_00c0db34 + uVar2 * 4) == 0))
      goto LAB_004e967b;
      Lua_PushCStringOrNil();
    }
    uVar4 = uVar4 + 4;
    if (0xb < uVar4) {
      Lua_PushCStringOrNil();
      return 4;
    }
  } while( true );
}

