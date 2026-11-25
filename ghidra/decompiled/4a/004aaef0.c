
void __fastcall NameCache_FormatNameAnd30Msg1bc(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char acStack_150 [304];
  char acStack_20 [8];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  iVar2 = NameCache_GetOrQuery(*param_2,param_2[1],&uStack_18,0,0,0);
  if (iVar2 != 0) {
    pcVar3 = (char *)(iVar2 + 0x30);
    if (*(char *)(iVar2 + 0x30) == '\0') {
      SStr_CopyCapped(acStack_150,iVar2,0x131);
    }
    else {
      SStr_CopyCapped(acStack_150,iVar2,0x131);
      SStr_AppendCapped(acStack_150,&DAT_00844808,0x131);
      iVar2 = SStr_Len(acStack_150);
      pcVar4 = acStack_150 + iVar2;
      cVar1 = *pcVar3;
      while ((cVar1 != '\0' && (pcVar4 < acStack_20))) {
        if ((cVar1 != ' ') && (cVar1 != '\t')) {
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
        }
        cVar1 = pcVar3[1];
        pcVar3 = pcVar3 + 1;
      }
      *pcVar4 = '\0';
    }
    Player_C_FormatIndexedMessage(0x1bc,acStack_150,acStack_150);
  }
  return;
}

