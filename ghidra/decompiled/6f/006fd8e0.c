
void __thiscall lparser_new_localvar(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x30);
  luaX_checklimit(200,s_local_variables_00871ddc);
  uVar2 = lparser_append_stride0c();
  *(undefined4 *)(iVar1 + 0x2b8 + (*(int *)(iVar1 + 0x34) + param_2) * 4) = uVar2;
  return;
}

