
void __thiscall FT_Stream_TakeFrameCursor(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FT_Stream_EnterFrame();
  if (iVar1 == 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}

