
uint * __fastcall SoftF32_FromSint(uint *param_1,uint param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    *param_1 = 0;
    return param_1;
  }
  uVar3 = param_2 & 0x80000000;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
  }
  iVar1 = 0x1f;
  if (param_2 != 0) {
    for (; param_2 >> iVar1 == 0; iVar1 = iVar1 + -1) {
    }
  }
  if (param_2 == 0) {
    iVar1 = 0x20;
  }
  else {
    iVar1 = 0x1f - iVar1;
  }
  bVar2 = (byte)(iVar1 + -8);
  if (iVar1 + -8 < 0) {
    param_2 = (int)param_2 >> (-bVar2 & 0x1f);
  }
  else {
    param_2 = param_2 << (bVar2 & 0x1f);
  }
  *param_1 = (0x9e - iVar1) * 0x800000 | param_2 & 0x7fffff | uVar3;
  return param_1;
}

