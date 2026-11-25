
void __thiscall AuctionHouse_ItemSuffixCallback(undefined4 param_1,undefined4 *param_2,char param_3)

{
  undefined1 local_104 [256];
  
  if (param_3 != '\0') {
    ITEM_SUFFIX_TEMPLATE(param_1,*param_2);
    Player_C_FormatIndexedMessage(param_2[1],local_104);
  }
  if (param_2 != (undefined4 *)0x0) {
    SMem3_FreeLockedAlways1(param_2,s_delete_0082e1f8,0xffffffff,0);
  }
  return;
}

