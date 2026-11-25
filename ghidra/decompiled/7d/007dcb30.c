
int __fastcall FT_ReallocSpanStoreCount(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = FT_Mem_ReallocOrFree(param_2,param_1);
  if (iVar2 == 0) {
    param_1[2] = param_2;
    if (iVar1 != 0) {
      AddDeltaToNonzeroPtrSpan();
    }
    iVar2 = 0;
  }
  return iVar2;
}

