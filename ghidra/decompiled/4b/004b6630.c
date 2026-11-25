
undefined4 __fastcall KeyBinding_AppendModifiers(uint param_1,int *param_2,int *param_3)

{
  undefined **ppuVar1;
  int iVar2;
  undefined **ppuVar3;
  
  ppuVar3 = (undefined **)&DAT_00846bf0;
  do {
    ppuVar1 = ppuVar3 + -3;
    ppuVar3 = ppuVar3 + -2;
    if ((param_1 & 1 << ((byte)*ppuVar1 & 0x1f)) != 0) {
      iVar2 = SStr_Len(*ppuVar3);
      if (*param_3 <= iVar2) {
        return 0;
      }
      SStr_CopyCapped(*param_2,*ppuVar3,0x7fffffff);
      *param_2 = *param_2 + iVar2;
      *param_3 = *param_3 - iVar2;
    }
  } while (ppuVar3 != &PTR_s_SHIFT__00846bd8);
  return 1;
}

