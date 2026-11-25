
undefined4 XML_big2_scanCharRef(int param_1,char *param_2,char *param_3,undefined4 *param_4)

{
  uint uVar1;
  char *extraout_ECX;
  char *extraout_ECX_00;
  char *pcVar2;
  
  if (param_2 != param_3) {
    if (*param_2 == '\0') {
      uVar1 = (uint)*(byte *)((byte)param_2[1] + 0x4c + param_1);
    }
    else {
      uVar1 = XML_unicode_byte_type(*param_2,param_2[1]);
      param_2 = extraout_ECX;
    }
    while( true ) {
      if (((int)uVar1 < 0x18) || (0x19 < (int)uVar1)) {
        *param_4 = param_2;
        return 0;
      }
      pcVar2 = param_2 + 2;
      if (pcVar2 == param_3) break;
      if (*pcVar2 == '\0') {
        uVar1 = (uint)*(byte *)((byte)param_2[3] + 0x4c + param_1);
      }
      else {
        uVar1 = XML_unicode_byte_type(*pcVar2,param_2[3]);
        pcVar2 = extraout_ECX_00;
      }
      param_2 = pcVar2;
      if (uVar1 == 0x12) {
        *param_4 = pcVar2 + 2;
        return 10;
      }
    }
  }
  return 0xffffffff;
}

