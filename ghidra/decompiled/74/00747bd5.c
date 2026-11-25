
uint Crt_mbtowc_MultiByte(ushort *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((param_2 != (byte *)0x0) && (param_3 != 0)) {
    bVar1 = *param_2;
    if (bVar1 != 0) {
      if (DAT_00883b08 == 0) {
        if (param_1 != (ushort *)0x0) {
          *param_1 = (ushort)bVar1;
        }
        return 1;
      }
      if ((PTR_DAT_0083171c[(uint)bVar1 * 2 + 1] & 0x80) == 0) {
        iVar2 = (*(code *)PTR_FUN_008824b0)
                          (DAT_00883b18,9,param_2,1,param_1,param_1 != (ushort *)0x0);
        if (iVar2 != 0) {
          return 1;
        }
      }
      else {
        if (1 < (int)DAT_00831710) {
          if ((int)param_3 < (int)DAT_00831710) goto LAB_00747c67;
          iVar2 = (*(code *)PTR_FUN_008824b0)
                            (DAT_00883b18,9,param_2,DAT_00831710,param_1,param_1 != (ushort *)0x0);
          if (iVar2 != 0) {
            return DAT_00831710;
          }
        }
        if ((DAT_00831710 <= param_3) && (param_2[1] != 0)) {
          return DAT_00831710;
        }
      }
LAB_00747c67:
      puVar3 = (undefined4 *)Crt_ErrnoPtr();
      *puVar3 = 0x2a;
      return 0xffffffff;
    }
    if (param_1 != (ushort *)0x0) {
      *param_1 = 0;
    }
  }
  return 0;
}

