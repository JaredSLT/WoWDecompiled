
void __fastcall lparser_pushclosure(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x30);
  iVar2 = *piVar3;
  if (*(int *)(iVar2 + 0x34) < piVar3[0xb] + 1) {
    uVar1 = luaM_growaux((int *)(iVar2 + 0x34),4,0x3ffff,s_constant_table_overflow_00871dec);
    *(undefined4 *)(iVar2 + 0x10) = uVar1;
  }
  *(int *)(*(int *)(iVar2 + 0x10) + piVar3[0xb] * 4) = *param_2;
  iVar2 = piVar3[0xb];
  piVar3[0xb] = iVar2 + 1;
  uVar1 = luaK_code_LsField8_39(0,iVar2);
  lparser_init_exp(uVar1);
  iVar2 = 0;
  if (*(char *)(*param_2 + 0x44) != '\0') {
    piVar3 = param_2 + 0xe;
    do {
      luaK_code_LsField8(0,piVar3[1],0);
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 5;
    } while (iVar2 < (int)(uint)*(byte *)(*param_2 + 0x44));
  }
  return;
}

