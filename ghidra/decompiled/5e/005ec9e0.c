
void __thiscall Player_C_AppendAfkChatFlag(int param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  char *pcVar2;
  longlong lVar3;
  
  lVar1 = **(longlong **)(param_1 + 8);
  lVar3 = TheActivePlayerGetter();
  if ((((lVar3 == lVar1) && (DAT_00b6e5cc != 0)) ||
      ((*(byte *)(*(int *)(param_1 + 0xe68) + 8) & 2) != 0)) &&
     ((pcVar2 = (char *)FrameScript_GetText(0), pcVar2 != (char *)0x0 && (*pcVar2 != '\0')))) {
    SStr_AppendCapped(param_2,pcVar2,param_3);
  }
  return;
}

