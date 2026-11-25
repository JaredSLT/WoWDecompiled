
void lparser_exprstat(void)

{
  undefined4 local_18;
  
  lparser_primaryexp();
  if (local_18 == 0xc) {
    luaK_setcallreturns(0);
    return;
  }
  lparser_assignment(1);
  return;
}

