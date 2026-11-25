
void __thiscall GameTooltip_AppendToLastLine(int param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined1 local_104 [256];
  
  if (*(int *)(param_1 + 0x31c) != 0) {
    pcVar1 = *(char **)(**(int **)(param_1 + 0x32c) + 0xf0);
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
      pcVar1 = (char *)0x0;
    }
    SStr_PrintfVaStack(local_104,0x100,&DAT_0082e424,pcVar1,param_2);
    CSimpleFontString_SetText(local_104,1);
    LayoutFrame_ReflowTextColumns();
  }
  return;
}

