
void __fastcall CSimpleFrame_OnShowSetStrataSlot1(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xa4);
  if (piVar1 != (int *)0x0) {
    piVar1[0x34] = 1;
    (**(code **)(*piVar1 + 0x88))();
  }
  if (*(int *)(param_1 + 0xf8) == 0) {
    CSimpleFrame_SetStrataSlot1(4);
  }
  if (*(int *)(param_1 + 0x140) != 0) {
    FrameScript_PushObjectCallHandler(param_1 + 0x140);
  }
  return;
}

