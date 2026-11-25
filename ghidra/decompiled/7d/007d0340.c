
void __fastcall FT_Vector_Transform(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    iVar1 = Fixed16_MulFix();
    iVar2 = Fixed16_MulFix();
    iVar3 = Fixed16_MulFix();
    iVar4 = Fixed16_MulFix();
    param_1[1] = iVar1 + iVar2;
    *param_1 = iVar3 + iVar4;
  }
  return;
}

