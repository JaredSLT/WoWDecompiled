
void __fastcall ReplaceMatch_DAT_00b7142c_Mask_3f000000(uint *param_1)

{
  int iVar1;
  int iVar2;
  
  if (((*param_1 & 0x3f000000) == 0x1000000) && (DAT_00b71428 != 0)) {
    iVar2 = DAT_00b71428;
    while (iVar1 = iVar2 * 4, iVar2 = iVar2 + -1,
          (*(uint *)(DAT_00b7142c + -4 + iVar1) & 0x3fffffff) != (*param_1 & 0x3fffffff)) {
      if (iVar2 == 0) {
        return;
      }
    }
    *(uint *)(DAT_00b7142c + iVar2 * 4) = *param_1;
  }
  return;
}

