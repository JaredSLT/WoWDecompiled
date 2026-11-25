
undefined4 __fastcall LCD_Virt20Dword1(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x20))();
  return *(undefined4 *)(iVar1 + 4);
}

