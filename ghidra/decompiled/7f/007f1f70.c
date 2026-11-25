
undefined4 XML_little2_scanXNameOrCharRef(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  
  if (param_2 != param_3) {
    bVar1 = param_2[1];
    if ((bVar1 == 0) && (*param_2 == 0x78)) {
      uVar2 = XML_little2_scanCharRef(param_1,param_2 + 2,param_3,param_4);
      return uVar2;
    }
    if (bVar1 == 0) {
      uVar3 = (uint)*(byte *)(*param_2 + 0x4c + param_1);
    }
    else {
      uVar3 = XML_unicode_byte_type(bVar1,*param_2);
      param_2 = extraout_ECX;
    }
    while( true ) {
      if (uVar3 != 0x19) {
        *param_4 = param_2;
        return 0;
      }
      param_2 = param_2 + 2;
      if (param_2 == param_3) break;
      if (param_2[1] == 0) {
        uVar3 = (uint)*(byte *)(*param_2 + 0x4c + param_1);
      }
      else {
        uVar3 = XML_unicode_byte_type(param_2[1],*param_2);
        param_2 = extraout_ECX_00;
      }
      if (uVar3 == 0x12) {
        *param_4 = param_2 + 2;
        return 10;
      }
    }
  }
  return 0xffffffff;
}

