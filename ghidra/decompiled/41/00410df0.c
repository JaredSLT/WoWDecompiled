
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * Crt_ExpandLocaleString(char *param_1,undefined1 *param_2,undefined2 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined1 local_8c [136];
  
  if (param_1 == (char *)0x0) {
LAB_00410e96:
    puVar2 = (undefined *)0x0;
  }
  else {
    if ((*param_1 == 'C') && (param_1[1] == '\0')) {
      param_2[1] = 0;
      *param_2 = 0x43;
      if (param_3 != (undefined2 *)0x0) {
        *param_3 = 0;
        param_3[1] = 0;
        param_3[2] = 0;
      }
      if (param_4 == (undefined4 *)0x0) {
        return param_2;
      }
      *param_4 = 0;
      return param_2;
    }
    iVar1 = _strcmp(&DAT_00831b54,param_1);
    if ((iVar1 != 0) && (iVar1 = _strcmp(&DAT_00831ad0,param_1), iVar1 != 0)) {
      iVar1 = Crt_ParseLocaleString(local_8c,param_1);
      if ((iVar1 != 0) || (iVar1 = Crt_ResolveLocaleNameToLcid(local_8c,&DAT_00883b28,local_8c), iVar1 == 0))
      goto LAB_00410e96;
      _DAT_00883b30 = (uint)DAT_00883b2c;
      Crt_CopyBaseThenCatTwoTails(&DAT_00831b54,local_8c);
      if (*param_1 == '\0') {
        param_1 = &DAT_00831b54;
      }
      Crt_strcpy(&DAT_00831ad0,param_1);
    }
    if (param_3 != (undefined2 *)0x0) {
      Crt_memmove(param_3,&DAT_00883b28,6);
    }
    if (param_4 != (undefined4 *)0x0) {
      Crt_memmove(param_4,&DAT_00883b30,4);
    }
    Crt_strcpy(param_2,&DAT_00831b54);
    puVar2 = &DAT_00831b54;
  }
  return puVar2;
}

