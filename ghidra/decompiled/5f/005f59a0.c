
uint __fastcall GameObject_TemplateDataAllowsUse(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(*(uint *)(param_1 + 0x110) + 0x3c) == 3) {
    return *(uint *)(param_1 + 0x110) & 0xffffff00;
  }
  uVar1 = GameObject_FindTypeDataIndex();
  iVar2 = GameObject_C_TemplateDword(uVar1);
  return CONCAT31((int3)((uint)-iVar2 >> 8),'\x01' - (iVar2 != 0));
}

