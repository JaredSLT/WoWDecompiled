
bool __thiscall Unit_C_StoreRangedReadyAnim(int *param_1,uint param_2,undefined4 *param_3)

{
  char *pcVar1;
  
  if ((param_1[0x350] == 2) && ((param_1[0x356] & 0x200U) != 0)) {
    if (-1 < (char)param_2) {
      return true;
    }
    *param_3 = 0x19;
    pcVar1 = (char *)(**(code **)(*param_1 + 0x98))(2,0);
    if ((pcVar1 != (char *)0x0) && (*pcVar1 == '\x02')) {
      switch(pcVar1[1]) {
      case '\x02':
        *param_3 = 0x69;
        return true;
      case '\x03':
      case '\x12':
        *param_3 = 0x6a;
        return true;
      case '\x10':
        *param_3 = 0x70;
        return true;
      case '\x13':
        *param_3 = 0x6f;
      }
    }
    return true;
  }
  return (param_2 & 0xffffff00) == 0;
}

