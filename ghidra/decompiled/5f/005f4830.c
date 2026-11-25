
bool GameObject_TypeIndexTemplateDwordNonZero(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = GameObject_FindTypeDataIndex();
  iVar2 = GameObject_C_TemplateDword(uVar1);
  return iVar2 != 0;
}

