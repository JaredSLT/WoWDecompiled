
bool GameObject_C_TypeDataNeMeetingStoneArea(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = DAT_00b72038;
  uVar2 = GameObject_FindTypeDataIndex();
  iVar3 = GameObject_C_TemplateDword(uVar2);
  return iVar3 != iVar1;
}

