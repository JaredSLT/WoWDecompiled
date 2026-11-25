
int __fastcall SegmentCount_FindStride4c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = DAT_00c0daf0;
  if (0 < DAT_00c0daf4) {
    do {
      if ((iVar3 < 0) || (iVar1 = iVar2, DAT_00c0daf4 <= iVar3)) {
        iVar1 = 0;
      }
      if ((*(int *)(iVar1 + 4) == param_1) && (*(int *)(iVar1 + 0x48) == param_2)) {
        return iVar1;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x4c;
    } while (iVar3 < DAT_00c0daf4);
  }
  return 0;
}

