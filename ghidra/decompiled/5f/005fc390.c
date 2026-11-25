
undefined4 UnitCombat_C_BytesMatchSpecial(char *param_1)

{
  if ((param_1 != (char *)0x0) && (*param_1 == '\x02')) {
    switch(param_1[1]) {
    case '\x01':
    case '\x05':
    case '\x06':
    case '\b':
    case '\n':
    case '\f':
    case '\x11':
    case '\x14':
      return 1;
    }
  }
  return 0;
}

