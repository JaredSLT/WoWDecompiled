
int ChrClasses_PushField44And3c(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = DAT_00b4205c;
  uVar2 = 0;
  if (DAT_00b4205c != 0) {
    do {
      ChrClasses_ReturnField44_Plus_DAT00c0e080_OrZero();
      Lua_PushCStringOrNil();
      ChrClasses_ReturnField3c_Via_DAT00b42060_OrZero();
      Lua_PushCStringOrNil();
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  return uVar1 * 2;
}

