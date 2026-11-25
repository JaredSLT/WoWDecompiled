
void __fastcall AddOn_LoadUrlAfterEquals(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 local_8;
  
  local_8 = param_1;
  iVar2 = SFile2_LoadFile(0,param_1,&local_8,0,1,1,0);
  if (iVar2 != 0) {
    iVar2 = SStr_Chr_EqualsScan();
    if (iVar2 != 0) {
      pcVar3 = (char *)SStr_Dup(iVar2 + 1,s_E__build_buildWoW_WoW_Source_UIU_00853808,0x107);
      *param_2 = pcVar3;
      iVar2 = SStr_Len(pcVar3);
      pcVar4 = pcVar3 + iVar2 + -1;
      if (pcVar3 <= pcVar4) {
        do {
          cVar1 = *pcVar4;
          if (((cVar1 != '\r') && (cVar1 != '\n')) && (cVar1 != ' ')) break;
          *pcVar4 = '\0';
          pcVar4 = pcVar4 + -1;
        } while ((char *)*param_2 <= pcVar4);
      }
    }
    SFile2_FreeBytes(local_8);
  }
  return;
}

