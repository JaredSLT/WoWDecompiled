
void __fastcall Item_C_FormatSuffixName(int param_1)

{
  undefined4 uVar1;
  
  if ((*(byte *)(*(int *)(param_1 + 0x114) + 0x3c) & 8) == 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x114) + 0x98);
  }
  else {
    uVar1 = 0;
  }
  ITEM_SUFFIX_TEMPLATE(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),uVar1);
  return;
}

