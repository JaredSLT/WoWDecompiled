
undefined4 StoreEsi_field4c_field50_return1(void)

{
  undefined4 uVar1;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_ESI + 0x4c) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x50) = uVar1;
  return 1;
}

