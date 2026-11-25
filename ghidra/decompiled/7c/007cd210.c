
void __fastcall Int64_MulSigned(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar2 = param_1;
  if ((int)param_1 < 0) {
    uVar2 = -param_1;
  }
  param_1 = param_1 ^ param_2;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
  }
  uVar1 = (param_2 & 0xffff) * ((int)uVar2 >> 0x10);
  iVar4 = ((int)param_2 >> 0x10) * ((int)uVar2 >> 0x10);
  uVar3 = ((int)param_2 >> 0x10) * (uVar2 & 0xffff) + uVar1;
  if (uVar3 < uVar1) {
    iVar4 = iVar4 + 0x10000;
  }
  uVar1 = (param_2 & 0xffff) * (uVar2 & 0xffff) + uVar3 * 0x10000;
  uVar2 = (uint)(uVar1 < uVar3 * 0x10000) + iVar4 + (uVar3 >> 0x10);
  *param_3 = uVar1;
  param_3[1] = uVar2;
  if ((int)param_1 < 0) {
    *param_3 = -uVar1;
    param_3[1] = (uint)(-uVar1 == 0) + ~uVar2;
  }
  return;
}

