
int __fastcall GameObjectType_IndexByName(undefined4 param_1)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  
  iVar3 = 0;
  ppuVar2 = &PTR_DAT_0080d79c;
  do {
    iVar1 = SStr_CmpNI(param_1,*ppuVar2,0x7fffffff);
    if (iVar1 == 0) {
      return iVar3;
    }
    ppuVar2 = ppuVar2 + 5;
    iVar3 = iVar3 + 1;
  } while ((int)ppuVar2 < 0x80da08);
  return -1;
}

