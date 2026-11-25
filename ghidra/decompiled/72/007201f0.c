
undefined4 __fastcall Pcre_Config(undefined4 param_1,undefined4 *param_2)

{
  switch(param_1) {
  case 0:
  case 5:
    *param_2 = 1;
    return 0;
  case 1:
  case 3:
    *param_2 = 10;
    return 0;
  case 2:
    *param_2 = 2;
    return 0;
  case 4:
    *param_2 = &DAT_00989680;
    return 0;
  case 6:
    *param_2 = 0;
    return 0;
  default:
    return 0xfffffffd;
  }
}

