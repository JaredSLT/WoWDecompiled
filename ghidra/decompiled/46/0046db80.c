
undefined4 movieSubtitle_SetFromScriptBool(void)

{
  int iVar1;
  
  iVar1 = FrameScript_CoerceEnabled(1);
  if (iVar1 != 0) {
    ConsoleVar_Set(&DAT_0082e748,1,0,0,1);
    return 0;
  }
  ConsoleVar_Set(&DAT_0082e570,1,0,0,1);
  return 0;
}

