
void __fastcall lparser_recfield(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x30);
  uVar2 = *(undefined4 *)(iVar1 + 0x24);
  if (*(int *)(param_1 + 0x10) == 0x116) {
    luaX_checklimit(0x7ffffffd,s_items_in_a_constructor_00871dac);
    *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
    lparser_checkname_InitExpVK();
  }
  else {
    lparser_yindex();
  }
  lparser_check();
  luaK_exp2RK_Plus250();
  lparser_subexpr_LimitNeg1();
  uVar3 = luaK_exp2RK_Plus250();
  uVar4 = luaK_exp2RK_Plus250(uVar3);
  luaK_code_LsField8(*(undefined4 *)(*(int *)(param_2 + 0x14) + 4),uVar4,uVar3);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  return;
}

