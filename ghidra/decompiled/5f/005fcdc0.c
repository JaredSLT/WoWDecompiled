
undefined4 __fastcall Return19To1cFromV98Type2Byte(int *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 0x98))(0,0);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 == '\x02')) {
    switch(pcVar1[1]) {
    case '\0':
    case '\x04':
    case '\a':
    case '\v':
    case '\r':
    case '\x0e':
    case '\x0f':
      return 0x1a;
    case '\x01':
    case '\x05':
    case '\b':
    case '\f':
      return 0x1b;
    case '\x06':
    case '\n':
    case '\x11':
      return 0x1c;
    }
  }
  return 0x19;
}

