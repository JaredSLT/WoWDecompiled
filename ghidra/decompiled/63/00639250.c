
undefined4 __fastcall ConsoleClient_ParseIdAndCopyEc960(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char unaff_DI;
  
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    DAT_00c4eabc = 0;
  }
  else {
    SStr_Len(param_2);
    pcVar3 = &stack0xfffffff4;
    Crt_chkstk_Probe();
    iVar2 = SStr_Len(param_2);
    SStr_CopyCapped(&stack0xfffffff4,param_2,iVar2 + 1);
    while (unaff_DI != '\0') {
      if ((unaff_DI == '\t') || (unaff_DI == ' ')) {
        *pcVar3 = '\0';
        pcVar3 = pcVar3 + 1;
        break;
      }
      pcVar1 = pcVar3 + 1;
      pcVar3 = pcVar3 + 1;
      unaff_DI = *pcVar1;
    }
    iVar2 = SStr_AtoiUnsigned(&stack0xfffffff4);
    if (((iVar2 != 0) && (pcVar3 != (char *)0x0)) && (*pcVar3 != '\0')) {
      SStr_PrintfVaStack(&DAT_00c4e960,0x40,&DAT_0082e280,pcVar3);
      DAT_00c4eabc = iVar2;
      return 1;
    }
  }
  return 1;
}

