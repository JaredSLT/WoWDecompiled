
undefined1 __fastcall LCD_LoadScreenNode(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  
  pcVar3 = (char *)StrCmpStride8ReturnValue(&DAT_00838090);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    (**(code **)(*param_2 + 0xc))(param_2,1,s_Screen_declared_with_no_name_00874354);
  }
  else {
    LCD_ScreenIdForName();
    iVar1 = *(int *)(param_1 + 4);
    while( true ) {
      if (iVar1 == 0) {
        return 1;
      }
      cVar2 = LCD_CreateChildElement(param_2);
      if (cVar2 == '\0') break;
      iVar1 = *(int *)(iVar1 + 0x1c);
    }
  }
  return 0;
}

