
void __thiscall CSimpleEditBox_NotifyFocusAndIme(int param_1,char param_2)

{
  int *piVar1;
  
  if (param_2 == '\0') {
    if ((*(byte *)(param_1 + 0x318) & 0xc) == 0) {
      ClearChild3e0DwordD0Vcall84();
      *(undefined4 *)(param_1 + 0x3cc) = 0;
      OsIme_RefcountAssociateContext();
    }
    piVar1 = (int *)(param_1 + 0x440);
  }
  else {
    if ((*(byte *)(param_1 + 0x318) & 0xc) == 0) {
      OsIme_RefcountAssociateContext();
    }
    piVar1 = (int *)(param_1 + 0x438);
  }
  if (*piVar1 != 0) {
    FrameScript_PushObjectCallHandler(piVar1);
  }
  *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 4;
  return;
}

