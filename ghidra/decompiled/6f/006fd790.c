
void __fastcall lparser_listfield(undefined4 param_1,int param_2)

{
  lparser_subexpr_LimitNeg1();
  luaX_checklimit(0x3ffff,s_items_in_a_constructor_00871dac);
  *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
  *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 1;
  return;
}

