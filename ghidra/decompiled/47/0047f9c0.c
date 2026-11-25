
undefined4 * __fastcall UpdateField_NameRecordByTypeMask(undefined4 param_1,int param_2)

{
  switch(param_1) {
  case 1:
    return &DAT_00b4b230 + param_2 * 5;
  default:
    return (undefined4 *)0x0;
  case 3:
    return &DAT_00b4ae50 + param_2 * 5;
  case 7:
    return &DAT_00b431d8 + param_2 * 5;
  case 9:
    return &DAT_00b49f90 + param_2 * 5;
  case 0x19:
    return &DAT_00b43b68 + param_2 * 5;
  case 0x21:
    return &DAT_00b42fd0 + param_2 * 5;
  case 0x41:
    return &DAT_00b42e80 + param_2 * 5;
  case 0x81:
    return &DAT_00b42b70 + param_2 * 5;
  }
}

