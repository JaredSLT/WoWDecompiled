
int __fastcall GetSpellAutocast_FindEntry(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_00b71428;
  do {
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + -1;
  } while ((*(uint *)(DAT_00b7142c + -4 + iVar1) & 0xffff) != param_1);
  return DAT_00b7142c + iVar2 * 4;
}

