
void __thiscall CSimpleFrame_OnHideSetStrataSlot0(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xa4);
  if (piVar1 != (int *)0x0) {
    piVar1[0x34] = 0;
    (**(code **)(*piVar1 + 0x84))();
  }
  if (*(int *)(param_1 + 0xf8) == 0) {
    CSimpleFrame_SetStrataSlot0(4);
  }
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x100) = 0;
    *(undefined4 *)(param_1 + 0x104) = 0;
  }
  if (*(int *)(param_1 + 0x148) != 0) {
    FrameScript_PushObjectCallHandler(param_1 + 0x148);
  }
  return;
}

