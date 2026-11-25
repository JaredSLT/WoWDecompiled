
void __thiscall Player_C_QuestRewardItem(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_118 [256];
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_3 != '\0') {
    local_18 = 0;
    local_14 = 0;
    iVar1 = ItemStats_GetOrQuery(param_1,&local_18,0,0,0);
    if (iVar1 != 0) {
      ITEM_SUFFIX_TEMPLATE(param_1,0);
      uVar2 = FormatItemLink(0,0,0,local_118);
      Player_C_FormatIndexedMessage(0x96,uVar2);
    }
  }
  return;
}

