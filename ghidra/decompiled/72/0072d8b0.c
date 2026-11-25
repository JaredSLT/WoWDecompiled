
undefined4 __thiscall CEzLcd_Connect(int param_1,undefined4 *param_2)

{
  LONG LVar1;
  int iVar2;
  undefined4 *puVar3;
  
  LVar1 = InterlockedIncrement(&DAT_00cf0728);
  if (LVar1 == 1) {
    iVar2 = ClsidServerBinary_InvokeSlot0();
    if (iVar2 != 0) {
      InterlockedDecrement(&DAT_00cf0728);
      return 0x80004005;
    }
  }
  *(undefined4 *)(param_1 + 0x8c) = s_My_App_008744e0;
  *(undefined4 *)(param_1 + 0x90) = 1;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
  if (param_2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)(param_1 + 0x8c);
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_2;
      param_2 = param_2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  if (*(int *)(param_1 + 0x7c) == -1) {
    LCD_BindHandlesOrVirt84();
    iVar2 = CEzLcd_HandleIsSet();
    if (iVar2 == 0) {
      return 0x80004005;
    }
  }
  LCD_OpenG15Framebuffer();
  return 0;
}

