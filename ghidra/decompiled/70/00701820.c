
void __fastcall luaK_code(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  luaK_patch_field18_clear_field20();
  if (*(int *)(iVar1 + 0x2c) < param_1[6] + 1) {
    uVar2 = luaM_growaux(iVar1 + 0x2c,4,0x7ffffffd,s_code_size_overflow_008722b4);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
  }
  *(undefined4 *)(*(int *)(iVar1 + 0xc) + param_1[6] * 4) = param_2;
  if (*(int *)(iVar1 + 0x30) < param_1[6] + 1) {
    uVar2 = luaM_growaux(iVar1 + 0x30,4,0x7ffffffd,s_code_size_overflow_008722b4);
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x14) + param_1[6] * 4) = param_3;
  param_1[6] = param_1[6] + 1;
  return;
}

