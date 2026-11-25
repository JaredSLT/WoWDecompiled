
void SavedVariables_LoadAccountLua(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  float10 fVar6;
  char local_d14;
  char local_d13 [1023];
  char local_914 [1024];
  char local_514 [1024];
  undefined1 local_114 [260];
  float local_10;
  char *local_c;
  char *local_8;
  
  iVar3 = SavedVariables_lua();
  if ((iVar3 != 0) && (iVar3 = SFile2_LoadFile(0,local_114,&local_8,0,1,1,0), iVar3 != 0)) {
    local_c = local_8;
    do {
      SStr_CopyTokenUntilDelim(&local_c,&local_d14,0x400,&DAT_0082edfc,0);
      pcVar4 = &local_d14;
      cVar2 = local_d14;
      while (cVar2 == ' ') {
        pcVar5 = pcVar4 + 1;
        pcVar4 = pcVar4 + 1;
        cVar2 = *pcVar5;
      }
      pcVar5 = local_914;
      cVar2 = *pcVar4;
      while (((cVar2 != '\0' && (cVar2 != ' ')) && (cVar2 != '='))) {
        *pcVar5 = cVar2;
        pcVar1 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
        pcVar4 = pcVar4 + 1;
        cVar2 = *pcVar1;
      }
      cVar2 = *pcVar4;
      *pcVar5 = '\0';
      while (cVar2 == ' ') {
        pcVar5 = pcVar4 + 1;
        pcVar4 = pcVar4 + 1;
        cVar2 = *pcVar5;
      }
      if (*pcVar4 == '=') {
        cVar2 = pcVar4[1];
        while (pcVar4 = pcVar4 + 1, cVar2 == ' ') {
          cVar2 = pcVar4[1];
        }
        pcVar5 = local_514;
        cVar2 = *pcVar4;
        while (cVar2 != '\0') {
          *pcVar5 = cVar2;
          pcVar1 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
          pcVar4 = pcVar4 + 1;
          cVar2 = *pcVar1;
        }
        *pcVar5 = '\0';
        if ((local_914[0] != '\0') && (local_514[0] != '\0')) {
          if (local_514[0] == '\"') {
            pcVar5 = pcVar5 + -1;
            if (local_514 + 1 < pcVar5) {
              do {
                if (*pcVar5 == '\"') break;
                pcVar5 = pcVar5 + -1;
              } while (local_514 + 1 < pcVar5);
            }
            *pcVar5 = '\0';
            FrameScript_SetGlobalStringOrNil();
          }
          else {
            iVar3 = Crt_isdigit((int)local_514[0]);
            if ((iVar3 != 0) ||
               (((local_514[0] == '-' || (local_514[0] == '.')) &&
                (iVar3 = Crt_isdigit((int)local_514[1]), iVar3 != 0)))) {
              fVar6 = (float10)SStr_ParseFloat10(local_514);
              local_10 = (float)fVar6;
              FrameScript_SetGlobalNumberByName(local_10);
            }
          }
        }
      }
    } while ((local_d14 != '\0') && (*local_c != '\0'));
    SFile2_FreeBytes(local_8);
  }
  FrameScript_SignalEvent();
  return;
}

