
void __fastcall lparser_append_stride0c(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_1 + 0x30);
  iVar2 = *piVar1;
  if (*(int *)(iVar2 + 0x38) < piVar1[0xc] + 1) {
    uVar3 = luaM_growaux((int *)(iVar2 + 0x38),0xc,0x7ffffffd,&DAT_00882748);
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  *(undefined4 *)(*(int *)(iVar2 + 0x18) + piVar1[0xc] * 0xc) = param_2;
  piVar1[0xc] = piVar1[0xc] + 1;
  return;
}

