
int __fastcall Int64_NewtonIsqrt_MsbDivMulBorrow(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 local_c [4];
  int local_8;
  
  if ((-1 < param_1[1]) && ((param_1[1] != 0 || (*param_1 != 0)))) {
    iVar2 = MsbIndexMinus1_U64HighFirst();
    if (iVar2 == 0) {
      return 1;
    }
    iVar2 = *(int *)(&DAT_0081e098 + iVar2 * 4);
    do {
      do {
        iVar3 = Int64_DivSignedSat();
        iVar3 = iVar3 + iVar2 >> 1;
        Int64_MulSigned(local_c);
        StoreSubBorrow_pair_into_param3(local_c);
        bVar1 = iVar2 < iVar3;
        iVar2 = iVar3;
      } while (bVar1);
    } while (local_8 < 0);
    return iVar3;
  }
  return 0;
}

