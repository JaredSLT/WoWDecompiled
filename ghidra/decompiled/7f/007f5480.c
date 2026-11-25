
undefined4 XML_big2_scanRef(int param_1,char *param_2,char *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  char *extraout_ECX;
  char *extraout_ECX_00;
  
  if (param_2 != param_3) {
    if (*param_2 == '\0') {
      if (param_2[1] == 0x78) {
        uVar1 = XML_big2_scanCharRef(param_1,param_2 + 2,param_3,param_4);
        return uVar1;
      }
      uVar2 = (uint)*(byte *)((byte)param_2[1] + 0x4c + param_1);
    }
    else {
      uVar2 = XML_unicode_byte_type(*param_2,param_2[1]);
      param_2 = extraout_ECX;
    }
    while( true ) {
      if (uVar2 != 0x19) {
        *param_4 = param_2;
        return 0;
      }
      param_2 = param_2 + 2;
      if (param_2 == param_3) break;
      if (*param_2 == '\0') {
        uVar2 = (uint)*(byte *)((byte)param_2[1] + 0x4c + param_1);
      }
      else {
        uVar2 = XML_unicode_byte_type(*param_2,param_2[1]);
        param_2 = extraout_ECX_00;
      }
      if (uVar2 == 0x12) {
        *param_4 = param_2 + 2;
        return 10;
      }
    }
  }
  return 0xffffffff;
}

