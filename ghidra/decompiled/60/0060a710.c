
undefined4 __fastcall Item_Class2BowRifleThrown(char *param_1)

{
  char cVar1;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (*param_1 != '\x02') {
    return 0;
  }
  cVar1 = param_1[1];
  if (((cVar1 != '\x02') && (cVar1 != '\x12')) && (cVar1 != '\x10')) {
    return 0;
  }
  return 1;
}

