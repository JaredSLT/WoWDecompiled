
void __fastcall Store_ReturnDwordAtPlus2c(char param_1)

{
  if (DAT_00882be0 == 0) {
    return;
  }
  ReturnDwordAtPlus2c();
  if (param_1 != '\0') {
    StoreDwordAtPlus2c();
    return;
  }
  StoreDwordAtPlus2c();
  return;
}

