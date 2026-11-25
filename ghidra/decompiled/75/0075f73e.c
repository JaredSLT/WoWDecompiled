
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong ScaleExp_DAT_008781f8_Sat_DAT_008781e8(void)

{
  uint uVar1;
  ulonglong in_MM0;
  ulonglong uVar2;
  int in_MM1_Da;
  int in_MM1_Db;
  ulonglong uVar3;
  
  uVar1 = ((uint)(in_MM0 & _DAT_008781f8) >> 0x17) + in_MM1_Da;
  uVar3 = in_MM0 & _DAT_008781f0;
  if ((uVar1 & 0xffffff00) == 0) {
    return CONCAT44(((uint)((in_MM0 & _DAT_008781f8) >> 0x37) + in_MM1_Db) * 0x800000 +
                    (int)(uVar3 >> 0x20),uVar1 * 0x800000 + (int)uVar3);
  }
  uVar2 = 0;
  if ((uVar1 & 0x80000000) == 0) {
    uVar2 = uVar3 & _DAT_00878200 | _DAT_008781e8;
  }
  return uVar2;
}

