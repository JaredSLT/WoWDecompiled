
void __fastcall FT_ReallocSpanToField1(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar2 = FT_Mem_ReallocOrFree(param_1[1],param_1);
    if ((iVar2 == 0) && (param_1[2] = param_1[1], iVar1 != *param_1)) {
      AddDeltaToNonzeroPtrSpan();
      return;
    }
  }
  return;
}

