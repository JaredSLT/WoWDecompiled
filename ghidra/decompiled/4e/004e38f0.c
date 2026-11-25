
undefined4 ItemTextGetItem(void)

{
  int *piVar1;
  
  piVar1 = (int *)TheTypedLookup(DAT_00bc3fa0,DAT_00bc3fa4,0xeb);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x70))();
  }
  Lua_PushCStringOrNil();
  return 1;
}

