
void __thiscall Player_C_AppendDndChatFlag(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  
  if ((*(byte *)(*(int *)(param_1 + 0xe68) + 8) & 4) != 0) {
    pcVar1 = (char *)FrameScript_GetText(0);
    if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
      SStr_AppendCapped(param_2,pcVar1,param_3);
    }
  }
  return;
}

