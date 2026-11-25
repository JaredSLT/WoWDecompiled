
int __fastcall ReturnAxisSignOr4ByTwelveRatio(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1;
  if (param_1 < 0) {
    iVar3 = -param_1;
  }
  iVar2 = param_2;
  if (param_2 < 0) {
    iVar2 = -param_2;
  }
  iVar1 = 4;
  if (iVar3 * 0xc < iVar2) {
    return (uint)(0 < param_2) * 4 + -2;
  }
  if (iVar2 * 0xc < iVar3) {
    iVar1 = (uint)(0 < param_1) * 2 + -1;
  }
  return iVar1;
}

