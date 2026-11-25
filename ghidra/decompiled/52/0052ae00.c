
undefined4 __fastcall Item_FormatLinkWithSuffix(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 local_128 [256];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_1 == 0) {
    return 0;
  }
  local_28 = 0;
  local_24 = 0;
  local_1c = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),&local_28,0,0,0);
  uVar2 = *(uint *)(*(int *)(param_1 + 0x114) + 0x3c);
  Item_C_FormatSuffixName(local_128,0x100);
  uVar1 = 0;
  if ((uVar2 >> 3 & 1) == 0) {
    local_14 = *(undefined4 *)(*(int *)(param_1 + 0x114) + 0x94);
    local_18 = *(undefined4 *)(*(int *)(param_1 + 0x114) + 0x98);
    uVar2 = (*(code *)**(undefined4 **)(param_1 + 0x110))();
    if ((uVar2 & 0x2000) == 0) {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x114) + 0x40);
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    local_14 = 0;
    local_18 = 0;
  }
  uVar1 = FormatItemLink(uVar1,local_18,local_14,local_128);
  return uVar1;
}

