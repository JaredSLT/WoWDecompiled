
int __fastcall LCD_OpenG15Framebuffer(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = LCDWidget_ReturnZero();
  if (iVar1 < 0) {
    (**(code **)(*param_1 + 8))();
    return iVar1;
  }
  (**(code **)(*param_1 + 0xc))(0,0);
  (**(code **)(*param_1 + 0x18))(0xa0,0x2b);
  uVar2 = (**(code **)(*param_1 + 0x28))();
  uVar3 = (**(code **)(*param_1 + 0x24))(uVar2);
  iVar1 = LCDGfx_CreateFramebuffer(uVar3,uVar2);
  if (iVar1 < 0) {
    (**(code **)(*param_1 + 8))();
    return iVar1;
  }
  LCD_StoreTickCountLimit(0xffffffff);
  return 0;
}

