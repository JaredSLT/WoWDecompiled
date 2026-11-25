
undefined4 __fastcall SErr_RebuildDottedUSymbol(char *param_1,char *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  
  uVar1 = SStr_Len(param_1);
  if (((5 < uVar1) && (*param_1 == '.')) && (param_1[3] == 'U')) {
    iVar2 = Crt_Strpbrk(param_1 + 4,&DAT_008660ac);
    if (iVar2 != 0) {
      SStr_CopyCapped(param_2,param_1 + 4,param_3);
      pcVar3 = (char *)Crt_Strpbrk(param_2,&DAT_008660ac);
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
        while ((pcVar3 = pcVar3 + -1, param_2 <= pcVar3 && (*pcVar3 == '_'))) {
          *pcVar3 = '\0';
        }
        SStr_AppendCapped(param_2,&DAT_008660a8,param_3);
        SStr_AppendCapped(param_2,param_1,param_3);
        SStr_AppendCapped(param_2,&DAT_008660a4,param_3);
        return 1;
      }
    }
  }
  return 0;
}

