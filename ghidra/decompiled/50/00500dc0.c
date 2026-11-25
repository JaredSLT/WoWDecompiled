
void __fastcall QuestFrame_ParseText400(char *param_1)

{
  undefined1 local_418 [1024];
  undefined8 local_18;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    local_18 = TheActivePlayerGetter();
    QuestTextParser_ExpandTokens(0x400,&local_18);
    SStr_CopyCapped(&DAT_00bdf500,local_418,0x400);
    return;
  }
  DAT_00bdf500 = 0;
  return;
}

