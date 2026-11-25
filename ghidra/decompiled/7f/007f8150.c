
char * __fastcall
switchD_007f811f::switchdataD_007f8150(char *param_1,char param_2,int param_3,char *param_4)

{
  char cVar1;
  undefined4 in_EAX;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  char *extraout_ECX;
  int *unaff_EBX;
  
  *param_1 = *param_1 + (char)in_EAX;
  piVar2 = (int *)(CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)*unaff_EBX) + *unaff_EBX
                   + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX);
  pcVar3 = (char *)((int)piVar2 + *piVar2);
  cVar1 = (char)pcVar3;
  *pcVar3 = *pcVar3 + cVar1;
  *pcVar3 = *pcVar3 + cVar1;
  *(char *)unaff_EBX = (char)*unaff_EBX + cVar1;
  pcVar3[-0x6f6f6f70] = pcVar3[-0x6f6f6f70] + param_2;
  while( true ) {
    if (*param_4 == '\0') {
      uVar4 = (uint)*(byte *)((byte)param_4[1] + 0x4c + param_3);
    }
    else {
      uVar4 = XML_unicode_byte_type(*param_4,param_4[1]);
      param_4 = extraout_ECX;
    }
    if (((int)uVar4 < 9) || ((10 < (int)uVar4 && (uVar4 != 0x15)))) break;
    param_4 = param_4 + 2;
  }
  return param_4;
}

