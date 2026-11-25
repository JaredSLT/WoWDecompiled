
undefined4 XML_little2_scanCharRef(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  uint uVar1;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar2;
  
  if (param_2 != param_3) {
    if (param_2[1] == 0) {
      uVar1 = (uint)*(byte *)(*param_2 + 0x4c + param_1);
    }
    else {
      uVar1 = XML_unicode_byte_type(param_2[1],*param_2);
      param_2 = extraout_ECX;
    }
    while( true ) {
      if (((int)uVar1 < 0x18) || (0x19 < (int)uVar1)) {
        *param_4 = param_2;
        return 0;
      }
      pbVar2 = param_2 + 2;
      if (pbVar2 == param_3) break;
      if (param_2[3] == 0) {
        uVar1 = (uint)*(byte *)(*pbVar2 + 0x4c + param_1);
      }
      else {
        uVar1 = XML_unicode_byte_type(param_2[3],*pbVar2);
        pbVar2 = extraout_ECX_00;
      }
      param_2 = pbVar2;
      if (uVar1 == 0x12) {
        *param_4 = pbVar2 + 2;
        return 10;
      }
    }
  }
  return 0xffffffff;
}

