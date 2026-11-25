
int __fastcall CFF_ParseNum_RealOrIntShift16(undefined4 *param_1)

{
  int iVar1;
  
  if (*(char *)*param_1 == '\x1e') {
    iVar1 = CFF_ParseRealNibbles_DivFix(0);
    return iVar1;
  }
  iVar1 = CFF_DecodeIntegerOrZero();
  return iVar1 << 0x10;
}

