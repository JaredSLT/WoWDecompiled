
bool __thiscall Unit_C_WeaponSwingType(int *param_1,char param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = (**(code **)(*param_1 + 0xa0))(param_2 == '\0');
  if (iVar1 == 0) {
    *param_3 = 0;
    return true;
  }
  pcVar2 = (char *)(**(code **)(*param_1 + 0x98))(param_2 == '\0',0);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 == '\x02')) {
    iVar1 = ItemSubClass_ClassRow();
    if (iVar1 != 0) {
      *param_3 = *(undefined4 *)(iVar1 + 0x24);
    }
    return iVar1 != 0;
  }
  return false;
}

