
char * XML_big2_skipS(int param_1,char *param_2)

{
  uint uVar1;
  char *extraout_ECX;
  
  while( true ) {
    if (*param_2 == '\0') {
      uVar1 = (uint)*(byte *)((byte)param_2[1] + 0x4c + param_1);
    }
    else {
      uVar1 = XML_unicode_byte_type(*param_2,param_2[1]);
      param_2 = extraout_ECX;
    }
    if (((int)uVar1 < 9) || ((10 < (int)uVar1 && (uVar1 != 0x15)))) break;
    param_2 = param_2 + 2;
  }
  return param_2;
}

