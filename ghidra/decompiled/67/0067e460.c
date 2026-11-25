
undefined4 __fastcall AreaTable_FormatZoneName(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if ((((param_2 != (undefined1 *)0x0) && (param_3 != 0)) && (*param_2 = 0, -1 < param_1)) &&
     (param_1 <= DAT_00c0e04c)) {
    iVar1 = *(int *)(DAT_00c0e048 + param_1 * 4);
    if (iVar1 != 0) {
      if (param_4 != 0) {
        iVar2 = *(int *)(iVar1 + 8);
        if (((iVar2 != 0) && (-1 < iVar2)) &&
           ((iVar2 <= DAT_00c0e04c && (iVar2 = *(int *)(DAT_00c0e048 + iVar2 * 4), iVar2 != 0)))) {
          SStr_PrintfVaStack(param_2,param_3,s__s___s_00868610,
                       *(undefined4 *)(iVar1 + 0x2c + DAT_00c0e080 * 4),
                       *(undefined4 *)(iVar2 + 0x2c + DAT_00c0e080 * 4));
          return 1;
        }
      }
      SStr_CopyCapped(param_2,*(undefined4 *)(iVar1 + 0x2c + DAT_00c0e080 * 4),param_3);
      return 1;
    }
  }
  return 0;
}

