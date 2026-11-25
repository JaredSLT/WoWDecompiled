
int __fastcall FindSpellSlot_ByNameFields_1e0_204(char *param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 != (char *)0x0) && (iVar4 = DAT_00b71174, iVar3 = DAT_00b7116c, *param_1 != '\0')) {
    while (DAT_00b71174 = iVar4, iVar3 != 0) {
      iVar2 = *(int *)(&DAT_00b700ec + iVar3 * 4);
      iVar3 = iVar3 + -1;
      if ((((-1 < iVar2) && (iVar2 <= DAT_00c0d78c)) &&
          (iVar2 = *(int *)(DAT_00c0d788 + iVar2 * 4), iVar2 != 0)) &&
         ((iVar1 = SStr_CmpNI(*(undefined4 *)(iVar2 + 0x1e0 + DAT_00c0e080 * 4),param_1,0x7fffffff
                               ), iVar4 = DAT_00b71174, iVar1 == 0 &&
          (((param_2 == (char *)0x0 || (*param_2 == '\0')) ||
           (iVar2 = SStr_CmpNI(*(undefined4 *)(iVar2 + 0x204 + DAT_00c0e080 * 4),param_2,
                                 0x7fffffff), iVar4 = DAT_00b71174, iVar2 == 0)))))) {
        *param_3 = 0;
        return iVar3;
      }
    }
    if (iVar4 != 0) {
      while( true ) {
        iVar3 = *(int *)(&DAT_00b6f094 + iVar4 * 4);
        iVar4 = iVar4 + -1;
        if (((-1 < iVar3) && (iVar3 <= DAT_00c0d78c)) &&
           (((iVar3 = *(int *)(DAT_00c0d788 + iVar3 * 4), iVar3 != 0 &&
             (iVar2 = SStr_CmpNI(*(undefined4 *)(iVar3 + 0x1e0 + DAT_00c0e080 * 4),param_1,
                                   0x7fffffff), iVar2 == 0)) &&
            (((param_2 == (char *)0x0 || (*param_2 == '\0')) ||
             (iVar3 = SStr_CmpNI(*(undefined4 *)(iVar3 + 0x204 + DAT_00c0e080 * 4),param_2,
                                   0x7fffffff), iVar3 == 0)))))) break;
        if (iVar4 == 0) {
          return -1;
        }
      }
      *param_3 = 1;
      return iVar4;
    }
  }
  return -1;
}

