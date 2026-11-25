
void __fastcall Unit_C_FrameScriptTextByByte7a(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  cVar1 = Unit_C_IsActivePlayer();
  if (cVar1 == '\0') {
    uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x110) + 0x7a);
  }
  else {
    uVar2 = Unit_Byte7aOrActiveByteE68_1c();
  }
  uVar3 = 2;
  if (uVar2 == 1) {
    uVar3 = 3;
  }
  pcVar4 = (char *)FrameScript_GetText(uVar3);
  if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
    FrameScript_GetText(0);
  }
  return;
}

