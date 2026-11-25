
uint PushEach_b6e668_LocaleString(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = DAT_00b6e664;
  uVar2 = 0;
  if (DAT_00b6e664 != 0) {
    do {
      Return_DAT_00b6e668_Slot_Plus_DAT_00c0e080_OrZero();
      Lua_PushCStringOrNil();
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  return uVar1;
}

