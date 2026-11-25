
int __fastcall sfnt_LoadPsnamesCharmap(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int local_14;
  undefined2 local_10;
  undefined4 local_8;
  
  piVar1 = (int *)param_2[0x84];
  local_8 = *(undefined4 *)(param_2[0x18] + 4);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)sfnt_ReturnModuleSlot14();
    if (piVar1 == (int *)0x0) {
      return 3;
    }
    param_2[0x84] = (int)piVar1;
    param_2[0x7e] = *piVar1;
  }
  if (param_2[0x85] == 0) {
    iVar2 = sfnt_ReturnModuleSlot14();
    param_2[0x85] = iVar2;
  }
  iVar2 = (*(code *)piVar1[6])(param_3,&local_14);
  if (iVar2 == 0) {
    param_2[0x25] = local_14;
    *(undefined2 *)(param_2 + 0x26) = local_10;
    iVar2 = (*(code *)piVar1[7])(&local_14);
    if ((iVar2 == 0) && (*param_2 = param_2[0x23], param_2[0x23] < 1)) {
      *param_2 = 1;
    }
  }
  return iVar2;
}

