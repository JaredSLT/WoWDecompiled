
undefined4 __fastcall LootFrame_CopySlotItemLink(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_104 [256];
  
  if (DAT_00b71b48 != 0 || DAT_00b71b4c != 0) {
    if (DAT_00b71ba0 != 0) {
      if (param_1 == 0) {
        return 0;
      }
      param_1 = param_1 - 1;
    }
    if (param_1 < 0x10) {
      if (((&DAT_00b7196c)[param_1 * 7] != 0) &&
         (iVar1 = ItemStats_GetOrQuery((&DAT_00b7196c)[param_1 * 7],&DAT_00b71b48,0,0,0), iVar1 != 0)) {
        ITEM_SUFFIX_TEMPLATE((&DAT_00b7196c)[param_1 * 7],(&DAT_00b7197c)[param_1 * 7]);
        uVar2 = FormatItemLink(0,(&DAT_00b7197c)[param_1 * 7],(&DAT_00b71978)[param_1 * 7],local_104);
        SStr_CopyCapped(param_2,uVar2,param_3);
        return param_2;
      }
    }
  }
  return 0;
}

