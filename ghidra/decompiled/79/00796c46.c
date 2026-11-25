
undefined4 __fastcall Lua_TypeFromIndex2adr_21(undefined4 param_1,undefined2 param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  int iVar3;
  int *piVar4;
  int unaff_EBX;
  char in_OF;
  
  out(param_2,in_EAX);
  pcVar1 = (code *)swi(4);
  if (in_OF == '\x01') {
    in_EAX = (*pcVar1)();
  }
  *(char *)((int)&DAT_00cf4f64 + unaff_EBX) =
       *(char *)((int)&DAT_00cf4f64 + unaff_EBX) + (char)((uint)in_EAX >> 8);
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      luaL_error();
    }
    else {
      cVar2 = (**(code **)(*piVar4 + 0x10))(in_EAX);
      if (cVar2 == '\0') {
        luaL_error();
      }
    }
  }
  else {
    luaL_error();
  }
  Lua_PushCStringOrNil();
  return 1;
}

