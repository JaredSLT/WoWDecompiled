
uint __fastcall LCD_CreateChildElement(undefined4 param_1,int param_2,int *param_3)

{
  char *pcVar1;
  uint in_EAX;
  int iVar2;
  uint uVar3;
  
  pcVar1 = *(char **)(param_2 + 8);
  uVar3 = in_EAX & 0xffffff00;
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = SStr_CmpNI(pcVar1,s_LCDText_0087434c,0x7fffffff);
    if (iVar2 == 0) {
      uVar3 = LCD_CreateTextElement(param_3);
      return uVar3;
    }
    iVar2 = SStr_CmpNI(pcVar1,s_LCDBitmap_00874340,0x7fffffff);
    if (iVar2 == 0) {
      uVar3 = LCD_CreateBitmapElement(param_3);
      return uVar3;
    }
    uVar3 = (**(code **)(*param_3 + 0xc))(param_3,1,s_Unknown_LCD_Element___s_00874328,pcVar1);
    uVar3 = uVar3 & 0xffffff00;
  }
  return uVar3;
}

