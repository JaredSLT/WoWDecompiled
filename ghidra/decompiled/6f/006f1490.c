
void __fastcall FrameXML_DispatchTocLines(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char local_408 [1024];
  char *local_8;
  
  local_8 = param_2;
  while( true ) {
    SStr_CopyTokenUntilDelim(&local_8,local_408,0x400,&DAT_0082edfc,0);
    if (local_408[0] == '\0') {
      return;
    }
    if (local_408[0] != '#') {
      FrameXML_LoadTocOrXmlFile(param_4);
    }
    if (local_408[0] == '\0') break;
    if (*local_8 == '\0') {
      return;
    }
  }
  return;
}

