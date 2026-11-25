
void __fastcall LimbVec_Mul10AddDecimal(undefined4 param_1,char *param_2)

{
  char cVar1;
  
  LimbVec_TrimCountToIndex();
  cVar1 = *param_2;
  while (cVar1 != '\0') {
    LimbVec_MulU64Carry(10,0);
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    LimbVec_AddU32PropagateCarry(cVar1 + -0x30);
    cVar1 = *param_2;
  }
  return;
}

