
undefined4 StoreEsi_field4c_field50_return0_on_field48(void)

{
  undefined4 uVar1;
  int in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  if ((*(int *)(unaff_ESI + 0x30) != in_EAX) && (unaff_EBX == *(int *)(unaff_ESI + 0x48))) {
    return 0;
  }
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  *(int *)(unaff_ESI + 0x4c) = unaff_EBX;
  *(undefined4 *)(unaff_ESI + 0x50) = uVar1;
  return 1;
}

