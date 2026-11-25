
char __fastcall lparser_getunopr(int param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  if (param_1 != 0x2d) {
    cVar1 = (param_1 != 0x10e) + '\x01';
  }
  return cVar1;
}

